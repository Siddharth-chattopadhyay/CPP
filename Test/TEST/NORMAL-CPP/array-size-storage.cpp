#include <iostream>
#include <malloc/malloc.h>

class Def{
    int a, b;
    public:
        Def(){
            this -> a = this -> b = 10;
        }
    
        int getValueA(){
            return this -> a;
        }

        int getValueB(){
            return this -> b;
        }
};

class Fer{
    int a, b;
    public:
        Fer(int a, int b){
            this -> a = a;
            this -> b = b;
        }

        int getValueA(){
            return this -> a;
        }

        int getValueB(){
            return this -> b;
        }
};

int main() {
    std::cout << "Starting Program\n";
    std::cout << "Enter the size of an array: ";
    size_t n;
    std::cin >> n;
    // int* arr = (int*)malloc(100); 
    // int *arr = new int[n];

    // std::cout << "malloc says block size: " << malloc_size(arr) << " bytes\n";
    
    // free(arr);
    
    // std::cout << "malloc says block size: " << malloc_size(arr) << " bytes\n";

    Def *mi = new Def[5];


    for (int i = -16; i < 25; i++){
        char* p = (char*)mi + i;

        std::cout << i << " = " << (int)*p << std::endl;
    }

    // std::cout << 0b1111000001010100000 << std::endl;
    std::cout << sizeof(mi) << std::endl;
    Fer * ne = (new Fer[5]{ {4, 6}, Fer(8, 9), Fer(8, 9), Fer(8, 9), Fer(8, 9) });
}