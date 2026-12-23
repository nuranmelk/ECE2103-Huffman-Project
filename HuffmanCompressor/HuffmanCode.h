#pragma once
#include <string>
#include "HuffmanNode.h"

void walk (HuffmanNode* node, std::string path, std::string codes[256]);
/*
node is the card you're standing on
path is the 0s and 1s (the directions) you wrote on the way down
codes is the path from the root, basically like map directions
 */
