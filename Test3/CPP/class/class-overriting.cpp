#include<iostream>

// If you use class instead of namespace, then creating multiple of it with same name will create an error.
// If you instead use more than 1 namespaces with same name, then it will instead append with the previous namespace.

namespace Test{
    void green(){
        std::cout << "Green has been called" << std::endl;
    }

};


namespace Test{
        void greener(){
            green(); // It also has green() function appended with this namespace
        }
};

int main(){
    Test::green();
    Test::greener();
    return 0;
}