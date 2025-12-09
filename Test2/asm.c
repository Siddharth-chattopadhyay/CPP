#include<stdio.h>

struct ceisor{
    int a, b, c;
};

int main(){
    printf("Enter the value: ");
    int a;
    scanf("%i", &a);
    l:
        printf("Hello World =: %i\n", a);
        --a;
    if (a >= 0) goto l;
    return 0;
}