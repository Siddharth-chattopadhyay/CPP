#include<iostream>
using namespace std;

#define main(count, args, envs, ...) int main(count, args, envs){__VA_ARGS__}

main(int, char*[], char*[], 
    int hello = 10, world = 20;
    cout << "hello = " << hello << " and world = " << world << endl;
)