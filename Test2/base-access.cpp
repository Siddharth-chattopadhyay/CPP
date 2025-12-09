#include<iostream>
using namespace std;

class Base{
    public:
        void run(){
            cout << "Running 1" << endl;
        }
};
    
class Derived: public Base {
    private:
        void run(){
            cout << "Running 2" << endl;
        }
};

int main(){
    Derived d;
    Base* b = &d;

    b->run();
    return 0;
}