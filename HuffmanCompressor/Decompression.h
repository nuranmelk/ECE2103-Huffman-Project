#pragma once
#include<string>
#include<fstream>
#include "HuffmanNode.h"
#include "HuffmanTree.h"

HuffmanNode* RebuildTree(const std::string codes[256]);
void FreeTree(HuffmanNode*root);
bool decompress(const std::string& comFile, const std::string& outfile, int count, const std::string codes[256]);
