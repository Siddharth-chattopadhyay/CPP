#include<iostream>
using namespace std;

class A{
    public:
        string data;
        void run(){
            cout << "run A: " << data << endl;
        }
};

class B: public A{};
class C: public A{};

class D: public B, public C{};

int main(){
    D d;
    d.B::data = "Str1";
    d.C::data = "Str2";

    d.B::run();
    d.C::run();


    return 0;
}