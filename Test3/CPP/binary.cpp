#include<iostream>
using namespace std;

int main(){
    int a = 0b111111;
    cout << "Bin = " << bitset<32>(a) << endl;
    return 0;
}