#include "tools/iostream-boilerplate"

int* returnArray(int a[]){
    return a;
}

int main(){
    int a[] = {1, 2, 3};
    int* b = returnArray(a);
    cout << *(b + 1) << endl;
    return 0;
}