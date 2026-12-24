#include "HuffmanTree.h"
#include "MinHeap.h"


HuffmanNode* buildTree (int freq[256]){
    
    Heap myheap;
    for(int i=0; i<256; i++){
        if (freq[i]!=0){ //skips the ones that dont appear in the file
            HuffmanNode* card = new HuffmanNode(i, freq[i]);   
            myheap.Add(card); 
        }
    }

    while(myheap.getSize()>1){ //when theres at least 2 cards to join
        HuffmanNode* left;
        myheap.Poll(&left);

        HuffmanNode* right;
        myheap.Poll(&right);

        HuffmanNode* parent = new HuffmanNode(0, left->freq + right->freq); //a parent isnt a real letter 
        parent->left = left;
        parent->right = right; 
        myheap.Add(parent); //add this parent card to the heap instead of the last 2 
    }
  HuffmanNode* root= nullptr; //stays null if the file was empty 
  myheap.Poll(&root); //take out the one card that's left

    return root; // return root of the tree that gives me access to the entire tree 
}