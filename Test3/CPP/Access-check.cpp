#include<iostream>
using namespace std;

int main(){
    int arr[10];

    int top = -1;
    arr[++top] = top;
    arr[++top] = top;
    arr[++top] = top;
    arr[++top] = top;
    arr[++top] = top;
    arr[++top] = top;
    arr[++top] = top;
    arr[++top] = top;
    arr[++top] = top;
    arr[++top] = top;

    for (int i = 0; i < 10; ++i)
        cout << arr[i] << " ";
    
    cout << endl;
    return 0;
}