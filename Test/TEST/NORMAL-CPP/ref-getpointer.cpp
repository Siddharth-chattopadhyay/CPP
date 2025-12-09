#include<iostream>
using namespace std;

int* UDF_return_address(int &data){
    return &data;
}

int main(){
    int data = 0;
    cout << "Address of data is " << UDF_return_address(data) << endl;
    cout << "Value of data is " << *UDF_return_address(data) << endl << endl;

    cout << "(*UDF_return_address(data)) = 90;" << endl << endl;
    (*UDF_return_address(data)) = 90;

    cout << "Address of data is " << UDF_return_address(data) << endl;
    cout << "Value of data is " << *UDF_return_address(data) << endl;
    return 0;
}