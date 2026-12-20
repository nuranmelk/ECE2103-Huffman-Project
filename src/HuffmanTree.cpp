#include "HuffmanTree.h"
#include "MinHeap.h"


HuffmanNode* buildTree (int freq[256]){
    
    Heap myheap;
    for(int i=0; i<256; i++){
        if (freq[i]!=0){
            HuffmanNode* card = new HuffmanNode(i, freq[i]);   
            myheap.Add(card); 
        }
    }

    while(myheap.getSize()>1){
        HuffmanNode* left;
        myheap.Poll(&left);

        HuffmanNode* right;
        myheap.Poll(&right);

        HuffmanNode* parent = new HuffmanNode(0, left->freq + right->freq);
        parent->left = left;
        parent->right = right;
        myheap.Add(parent);
    }
  HuffmanNode* root= nullptr;
  myheap.Poll(&root);

    return root;
}