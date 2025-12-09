#include<iostream>
void runLoop(unsigned long count, void (&func)(int)){
    for (int i = 0; i < count; ++i)
        func(i);
}

int main(int count, char* args[]){
    void a(int);
    runLoop(count - 1, a);
    return 0;
}

void a(int a_){
    std::cout << 1 + a_ << std::endl;
}