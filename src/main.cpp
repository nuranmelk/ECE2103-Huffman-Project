#include <iostream>
#include "FrequencyTable.h"
using namespace std;

int main() // Thanks for eliminating my Branch :D
{
    int freq[256];
    countfreq("../tests/paragraph.txt", freq);
    for (int i = 0; i < 256; i++)
    {
        if (freq[i] != 0)
        {
            cout << (char)i << ": " << freq[i] << endl;
        }
    }
    return 0;
}