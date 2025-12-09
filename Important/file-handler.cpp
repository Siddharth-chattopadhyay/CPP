#include<fstream>
#include<iostream>

int main(){
    static std::fstream f;
    // f.open("test.txt", std::ios::out | std::ios::in | std::ios::ate);
    // f << "Hello World ";
    // f.close();

    // f.open("test.txt", std::ios::out | std::ios::in | std::ios::ate);
    // f.seekp(f.tellp());
    // f << 40 << '\n';
    // f.close();

    f.open("test.txt", std::ios::out | std::ios::in);
    f.clear();
    f << "Hello World\n";
    int ptr = f.tellg();
    f << "Pointer = " << ptr << '\n';
    ptr = f.tellg();
    f << "Another Pointer = " << ptr << '\n';
    ptr = f.tellg();
    char * store = new char[ptr];
    f.seekg(std::ios::beg);
    f.read(store, ptr);
    store[ptr - 1] = '\0';
    f.close();

    std::cout << store << std::endl;
    delete[] store;
    store = NULL;
    return 0;
}