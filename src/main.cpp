#include <iostream>
#include <fstream>
#include <string>
#include "FrequencyTable.h"
#include "MinHeap.h"
#include "BitWriter.h"
#include "Compression.h"
#include "BitReader.h"
#include "Decompression.h"
#include "CodFile.h"
#include "HuffmanCode.h"
#include <filesystem>

using namespace std;
//For the CLI arguments:
//We have 3 arguments when using this application:
// the application name.exe, then whether if the user provides -c, or -d from the terminal.
// lastly, the filename in which the operation will occur. 
int main(int argc, char* argp[])
{

	if (argc != 3)
	{
		cerr << "Usage:\n";
		cerr << " HuffmanCompressor -c <input_file>\n";
		cerr << " HuffmanCompressor -d <input_file.com>\n";
		return 1;
	}

	string operation = argp[1];
	string filename = argp[2];

	if (operation == "-c") 
	{

		cout << "Compression requested.\n";
		ifstream openFile(filename, ios::binary);
		if (!openFile.is_open()) 
		{
			cerr << "File didn't open\n";
			return 1;
		}
		int freq[256];

		countfreq(filename, freq);
		string codes[256];
		HuffmanNode* root = buildTree(freq);
		if (root != nullptr) {
			walk(root, "", codes);
		}
		if (root->left == nullptr && root->right == nullptr) 
		{
			codes[root->letter] = "0";
		}
		int compressor = compress(filename, filename+".com",codes);
		if (compressor == -1) 
		{
			FreeTree(root);
			cerr << "Compressor Application Failure\n";
			return 1;
		}
		if (!writeCode(filename + ".cod", codes, compressor)) 
		{
			FreeTree(root);
			cerr << "Code couldn't be Written\n";
			return 1;
		}
		FreeTree(root);
		cout << "Compression Successful\n";
	}


	else if (operation == "-d") 
	{
		cout << "Decompression requested.\n";
		bool endCom = filename.size() >= 4 && filename.substr(filename.size() - 4) == ".com";
		if ( !endCom )
		{
			cerr << "Error inputed name file\n";
			return 1;
		}
		string outname = filename.substr(0, filename.size() - 4);
		string Codname = outname + ".cod";
		int count = 0;
		string codes[256];
		if (!readCode(Codname,codes,count)) 
		{
			cerr << "Code couldn't be read\n";
			return 1;
		}
		if (!decompress(filename, outname, count, codes))
		{
			cerr << "Decomperession failed\n";
			return 1;
		}

	}

	else
	{
		cerr << "Invalid operation, please use -c or -d.\n";
		return 1;
	}

	return 0;

}


