#include <iostream>
#include "FrequencyTable.h"
#include "MinHeap.h"
#include "Bitwriter.h"
#include "Compression.h"
#include "BitReader.h"
#include <filesystem>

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


 // Tests for M5 and M6
  
//int main()
//{
//    cout << std::filesystem::current_path() << endl;
//    BitReader r("C:/nuranmelk/ECE2103-Huffman-Project/HuffmanCompressor/abcab.txt.com");
//    cout << r.rIsfileOpen() << endl; 
//    bool b;
//    while (r.ReadBit(b))
//    {
//        cout << b;
//    }
//    cout << endl;
//}

//int main() 
//{
//    BitWriter w("t1.bin");
//    w.WriteBits("10100110001100001010011");
//    w.Flush();
//}

//int main() 
//{
//    string codes[256];
//    codes['a'] = "0";
//    codes['b'] = "10";
//    codes['c'] = "11";
//    cout << compress("abcab.txt","abcab.txt.com",codes)<<endl;
//}




