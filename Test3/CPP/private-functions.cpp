#include<iostream>

class A{
    friend int main();

    protected:
        void operator()(){
            std::cout << "Runned" << std::endl;
        }

        A(){}

};

class B: protected A{
    friend void runnering();
    protected:
        B(): A(){}
        void operator()(){
            return A::operator()();
        }
};

void runnering();

int main(){
    A()();
    runnering();
}

void runnering(){
    return B()();
}