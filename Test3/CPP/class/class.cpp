#include<iostream>

class Any{
    public:
        virtual const char* toString() = 0;
        // virtual operator const char* () = 0;
};

class Int: public Any{
    int data;
    public:
        const char* toString(){
            return "Int";
        }
        Int(int input): data(input) {}
};

class Float: public Any{
    float data;
    public:
        const char* toString(){
            return "Float";
        }
        Float(float input): data(input) {}
};

void println(Any& cls){
    std::cout << cls.toString();
}

int main(){
    Int i(10);
    Float f(20.0f);
    println(i);
    std::cout << std::endl;
    println(f);
    std::cout << std::endl;
    return 0;
}