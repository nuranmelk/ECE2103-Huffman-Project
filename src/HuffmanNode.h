#pragma once 
 struct HuffmanNode{
    int freq;
    unsigned char letter; // unsigned so bytes above 127 aren't negative, keeps it 0–255
    HuffmanNode* left;
    HuffmanNode* right;

    HuffmanNode(unsigned char c, int f){
        freq = f;
        letter = c;
        left= nullptr;
        right= nullptr;

    }
 };
