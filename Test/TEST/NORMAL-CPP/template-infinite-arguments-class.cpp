#include<iostream>
using namespace std;

template<typename retType, typename ...args>
class CreateFunc{
    
    retType (*F)(args...);

    public:
        CreateFunc(retType (&F)(args...)){
            this -> F = F;
        }

        retType operator()(args... a){
            return this -> F(a...);
        }

        CreateFunc &operator=(retType (&F)(args...)){
            this -> F = &F;
            return *this;
        }

        ~CreateFunc(){
            this -> F = 0;
        }
};

unsigned long voidRunner(unsigned long a, unsigned long b, unsigned long c, CreateFunc<unsigned long, unsigned long, unsigned long, unsigned long> func){
    return func(a, b, c);
}

unsigned long run(unsigned long a, unsigned long b, unsigned long c){
    return a + b + c;
}

unsigned long run2(unsigned long a, unsigned long b, unsigned long c){
    return a * b * c;
}

int main(){
    // CreateFunc<unsigned long, unsigned long, unsigned long, unsigned long> f = run;
    // unsigned long data = voidRunner(1, 2, 3, f);
    // cout << data << endl;
    
    
    // f = run2;
    // unsigned long data2 = voidRunner(1, 2, 3, f);
    // cout << data2 << endl;
    
    return 0;
}