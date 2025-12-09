#include<iostream>
using namespace std;

class Gel;
class Get;

class Gel {
    int a, b, c;
    public:
        void setValue(int, int, int);
        void operator=(Get&);
};

class Get {
    int a, b, c;
    friend void Gel::operator=(Get&);
    public:
        void printValue(){
            cout << "value is " << this -> a << ", " << this -> b << " " << this -> c << endl;
        }
};

void Gel::operator=(Get& a){
            a.a = this -> a;
            a.b = this -> b;
            a.c = this -> c;
        };

void Gel::setValue(int a, int b, int c){
    this -> a = a;
    this -> b = b;
    this -> c = c;
}

int main(){
    Gel gel;
    gel.setValue(1, 2, 300);
    Get get;
    gel = get;
    get.printValue();
    return 0;
}