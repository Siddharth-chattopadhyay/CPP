#include<iostream>
using namespace std;

class test{
    static int accessed;
    
    public:
        void setStatic(int a){
            test::accessed = a;
        }

        int getStatic(){
            return test::accessed;
        }
};

int test::accessed;

int main(){
    test a, b;
    a.setStatic(50);

    cout << a.getStatic() << endl;
    cout << b.getStatic() << endl;
    return 0;
}