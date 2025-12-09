#include<unordered_map>
#include<iostream>

const int getInt(const long long &x){
    return x;
}

int main(){
    std::unordered_map<int, int> map;
    std::cout << sizeof(map) << std::endl;
    getInt(40);

    return 0;
}