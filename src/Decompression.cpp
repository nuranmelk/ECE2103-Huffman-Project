#include "Decompression.h"
#include <fstream>
#include <string>
#include "BitReader.h"
using namespace std;


HuffmanNode* RebuildTree(const std::string codes[256]) //Rebuild the code from binary back to letters
{
	HuffmanNode* root = new HuffmanNode(0, 0); 

	for (int i = 0;i <= 255;i++) { // iterates through all existent chars

		HuffmanNode* current = root;

		if (codes[i].empty()) // skipping characters without code
		{
			continue;
		}

		for (char step : codes[i]) // Goes through every char in the huffman code string
		{

			if (step == '0') // Constructor's left branch
			{
				if (current->left == nullptr)
				{
					current->left = new HuffmanNode(0, 0); //if child doesn't exist, we make it
				}
				current = current->left;
			}
			else // constructor's right branch
			{
				if (current->right == nullptr)
				{
					current->right = new HuffmanNode(0, 0);
				}
				current = current->right;
			}
		}
		current->letter = (unsigned char)i; // assigning the character to the leaf

	}
	return root;
}


//uses post-order to delete nodes, and free the tree order of Left, Right, Node
void FreeTree(HuffmanNode* Node) 
{
	if (Node == nullptr) 
	{
		return;
	}
	FreeTree(Node->left);

	FreeTree(Node->right);

	delete Node;

}
// count helps with the padding bit at the end of the function
bool decompress(const std::string& comFile, const std::string& outfile, int count, const std::string codes[256]) 
{

	int written = 0; // tracks how many characters we decompressed

	bool b; // temp stores the bit returned by bit reader

	HuffmanNode* root = RebuildTree(codes); // remembers where the tree begins

	HuffmanNode* current = root; // moves around the tree

	BitReader Bitreading(comFile);

	ofstream Outfile(outfile, ios::binary); // reconstructing bytes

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
	
	while(written<count) // until all that have been counted are done
	{
		if (!Bitreading.ReadBit(b)) 
		{
			FreeTree(root);
			return false;
		}

		if (b == true) // 1-> right, 0-> left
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

		if (current->left == nullptr && current->right == nullptr) //Checks if its a leaf
		{
			Outfile.write(reinterpret_cast< char*>(&current->letter), 1); // takes memory address of the decoded char, and intepret it as a byte to the output file
			written++; // updates counter
			current = root;
		}

	}

	FreeTree(root);
	return true;
}


