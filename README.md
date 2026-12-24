# ECE2103-Huffman-Project
A C++ program that compresses and decompresses files using Huffman coding.

## Team members
- Nouran Mohammad 241014257
- Omar Nazeeh 242004223

## Contributions

### Nouran Mohammad
- M1 – Frequency table: `FrequencyTable.h/.cpp` (`countfreq`)
- M2 – Tree node and min-heap: `HuffmanNode.h`, and `MinHeap.h` (adapted from the lab heap to store Huffman nodes)
- M3 – Building the Huffman tree: `HuffmanTree.h/.cpp` (`buildTree`)
- M4 – Generating the codes: `HuffmanCode.h/.cpp` (`walk`, including the empty-file and one-character cases)
- M4 – The .cod file: `CodFile.h/.cpp` (`writeCode`, `readCode`)
- Test files: `empty.txt`, `single.txt`, `paragraph.txt`
- Final fixes: the empty-file crash in `-c`, restoring `paragraph.txt`
- README and comments

### Omar Nazeeh
- Visual Studio project: `HuffmanCompressor.slnx`, `.vcxproj`
- M5 – Bit writing and compression: `BitWriter.h/.cpp`, `Compression.h/.cpp` (`compress`)
- M6 – Bit reading and decompression: `BitReader.h/.cpp`, `Decompression.h/.cpp` (`RebuildTree`, `decompress`, `FreeTree`)
- M7 – Command line: `main.cpp` (`-c` and `-d`)
- Project cleanup (moving files into `src/`, fixing the paths)
- Test files: `small.txt`, `aab.txt`, `abcab.txt`, `abx.txt`

## How to Build
- **Windows:** open `HuffmanCompressor/HuffmanCompressor.slnx` in Visual Studio, then Build
- **Mac/Linux:** from inside `src`:
```
g++ -std=c++17 *.cpp -o huffman
```

## How to Run
```
HuffmanCompressor.exe -c <file>
HuffmanCompressor.exe -d <file>.com
```
- `-c` makes `<file>.com` and `<file>.cod` in the same folder
- `-d` recreates the original `<file>`
