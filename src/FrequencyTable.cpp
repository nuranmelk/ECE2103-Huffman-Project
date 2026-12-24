#include "FrequencyTable.h"
#include <fstream>
#include <iostream>
#include <string>
#include <stdlib.h>

using namespace std;
// testing github

void countfreq(string filename, int freq[256])
{
    for (int i = 0; i < 256; i++)
    {
        freq[i] = 0; // sets every letter count to 0
    }
    /*
    ifstream = input file stream, for reading.
    ios::binary = read every byte exactly as it is
    */
    ifstream file(filename, ios::binary); // tries opening the file and reads the bytes exactly as they are
    if (!file)
    {
        cout << "Could not open file " << filename << endl;
        return; // couldnt access the file
    }
    char c;
    while (file.get(c))
    {
        freq[(unsigned char)c]++;
    }

    file.close();
}

