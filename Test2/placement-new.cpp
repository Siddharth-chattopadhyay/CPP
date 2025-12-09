#include<iostream>
using namespace std;

class A{
    string data;
    public:
        A(string data): data(data){}
        void getString(){
            cout << data << endl;
        }
};

class B{
    string data;
    public:
        const string &getString(){
            return data;
        }
};

int main(){
    unsigned char buffer[sizeof(A) * 1];
    new (reinterpret_cast<A*>(buffer)) A("I can't believe it worked!");
    B* ptr = reinterpret_cast<B*>(buffer);
    cout << ptr -> getString() << endl;
    return 0;
}