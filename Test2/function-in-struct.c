#include<stdio.h>

struct S{
    int a, b;
};

void runner(struct S* this_){
    this_ -> a = 10;
    this_ -> b = 20;
}

int main(){
    struct S si;
    runner(&si);
    printf("%d and %d\n", si.a, si.b);
    return 0;
}