#include<iostream>

void fun1(){
    std::cout << "fun1 executed" << std::endl;
}

void *fun2 = (void *)fun1;

int main(){
    ((void(*)())fun2)();
    
    return 0;
}