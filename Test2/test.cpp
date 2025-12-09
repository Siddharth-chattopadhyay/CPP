#include<iostream>

class Keyword{
    public:
        virtual void run(){
            std::cout << "run() has been executed" << std::endl;
            std::cout << this << std::endl;
        }

        void run2(){
            std::cout << "run2() has been executed" << std::endl;
        }
};

class Another{
    public:
        virtual void run(){
            std::cout << "[ANOTHER]: run() has been executed" << std::endl;
        }

        void run2(){
            std::cout << "run2() has been executed" << std::endl;
        }
};


void func(int data){
    std::cout << "func() has been executed" << std::endl;
}

int main(){
    typedef union Butter{
        void (***funcPtr)();
        void (***funcPtrs)(int i);
        Keyword* fixed;
    } j;
    j hello;

    Keyword w;
    hello.fixed = &w;

    (**hello.funcPtrs)(0x100);
    void (*f)(int a) = func;
    *hello.funcPtrs = &f;
    
    (**hello.funcPtrs)(0x100);
    return 0;
}

// fixed is a pointer to w
// (*hello.funcPtr) is defererenced and then being called