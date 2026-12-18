#include <iostream>
#include "FrequencyTable.h"
#include "MinHeap.h"
using namespace std;

int main() 
{
    int freq[256];
    Heap myheap;
    countfreq("../tests/small.txt", freq);
    for (int i = 0; i < 256; i++)
    {
        if (freq[i] != 0)
        {
            cout << (char)i << ": " << freq[i] << endl;
            HuffmanNode* card = new HuffmanNode(i, freq[i]);   
            myheap.Add(card); 
        }
    }
    cout << "Size: " << myheap.getSize() << endl;

    HuffmanNode* node;
    while (myheap.Poll(&node))
    {
        cout << node->letter << ": " << node->freq << endl;
    }
    return 0;
}