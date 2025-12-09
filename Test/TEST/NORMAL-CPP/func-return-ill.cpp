#include<iostream>
using namespace std;

class Check{
    public:
        int func(){
            return 0;
        }

        static int func2(){
            return 0;
        }

        static void run(Check *obj){

        }

        // What actually works

        int (*func3(int (&arr)[]))[]{
            return &arr;
        }

        int (*func4())(){
            Check::run(this);
            return this -> Check::func2;
        }
};

int main(){

    return 0;
}