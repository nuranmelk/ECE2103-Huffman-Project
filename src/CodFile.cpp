#include "CodFile.h"
#include <fstream>
using namespace std;

bool writeCode (std::string filename, std::string codes[256], int count){
    ofstream file(filename); //writes a file, ifstream reads a file
    if (!file)
    {
        return false; //failed to make a file
    }
    file << count << endl;
    for (int i=0; i<256; i++){
        if(codes[i]!=""){
            file << i << " " << codes[i] << endl;

        }
    }
    return true;
}

bool readCode (std::string filename, std::string codes[256], int &count){
    ifstream file(filename);
    if (!file)
    {
        return false; //failed to open the file
    }
    file >> count; //reads the count 
    int number;
    string code;
    while(file >> number >> code){// while u can still read a number
        codes[number]= code;

    }

return true; 
}