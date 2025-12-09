#include<iostream>

class Base{
    public:
        virtual void run() = 0;
};

class Derived : public Base{
    public:
        void run() {
            std::cout << "Hello, World. This = " << (unsigned long)this << std::endl;
        }
};

#define log std::cout << "LINE: " << __LINE__ << std::endl;

int main(){
    Derived d;
    Base* refp = &d;

    // **
    #line 1
    log
    // refp->run();
    void* funcPtr = **(reinterpret_cast<void***>(refp));
    log
    void (*grun)(int) = reinterpret_cast<void (*)(int)>(funcPtr);
    log
    grun(100);
    return 0;
}