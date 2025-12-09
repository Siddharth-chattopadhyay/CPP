#include<iostream>
using namespace std;

// class Inherited;

enum hello: unsigned long{
    a,
    b,
    c,
    d,
    e,
    f,
    g,
    h,
    i,
    j,
    k,
    l,
    m,
    n,
    o,
    p,
    q,
    r,
    s,
    t,
    u,
    v,
    w,
    x,
    y,
    z
};

class Belongs{
    friend void accessSpecifier();
    friend class Inherited;
    friend struct TwoValue;
    int a, b;
    
    public:
        struct TwoValue{
            int a, b;
            TwoValue(Belongs &obj){
                this -> a = obj.a;
                this -> b = obj.b;
            }
        };

        Belongs(int init){
            this -> a = this -> b = init;
        }

        void setValue(int a, int b){
            this -> a = a;
            this -> b = b;
        }

        TwoValue getValue(){
            TwoValue T(*this);
            T.a = this -> a;
            T.b = this -> b;
            return T;
        }
};

class Inherited : public Belongs{
    Inherited(int init): Belongs(init) {}

    TwoValue getIDValueFromThisFunc(){
        return this -> getValue();
    }
};

void accessSpecifier(){
    Belongs b1(0);
}

int main(){

    Belongs b1(0);
    b1.setValue(600, 700);
    Belongs::TwoValue b = b1.getValue();

    cout << "a = " << b.a << endl
    << "b = " << b.b << endl;
    // hello j = a;
    unsigned int a = 1;
    a <<= 20;
    // cout << j << endl;
    cout << a << endl;
    return 0;
}