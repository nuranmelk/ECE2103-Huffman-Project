#include "HuffmanCode.h"

void walk (HuffmanNode* node, std::string path, std::string codes[256])
{ 
    if(node==nullptr) //if empty file
    return;


    if (node->left == nullptr && node->right == nullptr) //it reached a letter
    {
    codes[node->letter] = path;
    if(path == "") //if it was one letter we give it code '0'
        codes[node->letter]= '0';  

    return;
    }

    walk ( node->left,path + '0' , codes);
    walk ( node->right, path + '1' , codes); 


}