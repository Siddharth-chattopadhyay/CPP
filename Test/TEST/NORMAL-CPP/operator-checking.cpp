#include<iostream>
using namespace std;

bool isTrue(bool answer){
    cout << "First bool executed" << endl;
    return answer;
}

bool isTrue2(bool answer){
    cout << "Second bool executed" << endl;
    return answer;
}

int main(){
    int a;
    cout << "Enter a value: ";
    cin >> a;
    cout << "NoN-Zero values is: " << (a || 16) << endl;
    return 0;
}