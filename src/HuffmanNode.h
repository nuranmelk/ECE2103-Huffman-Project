#pragma once 
 struct HuffmanNode{
    int freq;
    unsigned char letter;  //unsigned char to keep bytes from 0-255 and not -128-127
    HuffmanNode* left;
    HuffmanNode* right;

    HuffmanNode(unsigned char c, int f){
        freq = f;
        letter = c;
        left= nullptr;
        right= nullptr;
        //nullptr on both left and rihgt means its a leaf 
    }
 };
