#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    fstream file;

    // Open file for reading and writing
    file.open("data.txt", ios::in | ios::out | ios::trunc);

    // Writing data
    file << "Hello World";

    cout << "Current write position: " << file.tellp() << endl;

    // Move write pointer to beginning
    file.seekp(0);

    cout << "Write position after seekp(0): " << file.tellp() << endl;

    // Move write pointer to position 6
    file.seekp(6);

    cout << "Write position after seekp(6): " << file.tellp() << endl;

    // Read from beginning
    file.seekg(0);

    cout << "Current read position: " << file.tellg() << endl;

    char ch;

    // Read first character
    file.get(ch);

    cout << "Character read: " << ch << endl;
    cout << "Read position after reading: " << file.tellg() << endl;

    // Move read pointer to position 6
    file.seekg(6);

    cout << "Read position after seekg(6): " << file.tellg() << endl;

    file.get(ch);

    cout << "Character at position 6: " << ch << endl;

    file.close();

    return 0;
}
