#include<iostream>
using namespace std;

class Func{
    int a, b;
    friend void setValue(Func &obj, int a, int b);
    public:
        Func(){
            this -> a = this -> b = 0;
        }

        void getValue(){
            cout << "a = " << this -> a << endl;
            cout << "b = " << this -> b << endl;
        }
};

void setValue(Func &obj, int a, int b){
        obj.a = a;
        obj.b = b;
}

int main(){
    Func a, b;

    setValue(a, 7, 9);
    setValue(b, 70, 92);

    a.getValue();
    b.getValue();
    return 0;
}