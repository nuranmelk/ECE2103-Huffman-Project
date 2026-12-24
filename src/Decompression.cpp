#include "Decompression.h"
#include <fstream>
#include <string>
#include "BitReader.h"
using namespace std;


HuffmanNode* RebuildTree(const std::string codes[256]) //Rebuild the code from binary back to letters
{
	HuffmanNode* root = new HuffmanNode(0, 0);

	for (int i = 0;i <= 255;i++) {

		HuffmanNode* current = root;

		if (codes[i].empty())
		{
			continue;
		}

		for (char step : codes[i])
		{

			if (step == '0')
			{
				if (current->left == nullptr)
				{
					current->left = new HuffmanNode(0, 0);
				}
				current = current->left;
			}
			else
			{
				if (current->right == nullptr)
				{
					current->right = new HuffmanNode(0, 0);
				}
				current = current->right;
			}
		}
		current->letter = (unsigned char)i;

	}
	return root;
}



void FreeTree(HuffmanNode* Node) //uses post-order to delete nodes, and free the tree
{
	if (Node == nullptr) 
	{
		return;
	}
	FreeTree(Node->left);

	FreeTree(Node->right);

	delete Node;

}

bool decompress(const std::string& comFile, const std::string& outfile, int count, const std::string codes[256]) 
{

	int written = 0;

	bool b;

	HuffmanNode* root = RebuildTree(codes);

	HuffmanNode* current = root;

	BitReader Bitreading(comFile);

	ofstream Outfile(outfile, ios::binary);

	if (!Outfile.is_open())
	{
		FreeTree(root);
		return false;
	}
	if (!Bitreading.rIsfileOpen())
	{
		FreeTree(root);
		return false;
	}
	
	while(written<count)
	{
		if (!Bitreading.ReadBit(b)) 
		{
			FreeTree(root);
			return false;
		}

		if (b == true) 
		{
			current = current->right;
		}
		else
		{
			current = current->left;
		}

		if (current == nullptr) 
		{
			FreeTree(root);
			return false;
		}

		if (current->left == nullptr && current->right == nullptr)
		{
			Outfile.write(reinterpret_cast< char*>(&current->letter), 1);
			written++;
			current = root;
		}

	}

	FreeTree(root);
	return true;
}


