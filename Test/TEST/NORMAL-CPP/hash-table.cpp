#include<iostream>
#include<vector>
#include<unordered_map>

int main(){
    std::unordered_map<int, int> p;
    p[9] = 90;

    std::cout << (p.find(9) == p.end()) << std::endl;
    std::cout << (p.find(90) == p.end()) << std::endl;
    return 0;
}