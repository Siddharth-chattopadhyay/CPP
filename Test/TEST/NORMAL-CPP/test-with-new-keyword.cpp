#include<iostream>
#include<new>
using namespace std;

struct ST {
    int a, b;

    ST(int a, int b){
        this -> a = a;
        this -> b = b;
    }

    void setData(int a, int b){
        this -> a = a;
        this -> b = b;
    }

    ST operator--(int){
        cout << "Post-decrement" << endl;
        ST s = *this;
        --this -> a;
        --this -> b;
        return s;
    }

    ST &operator--(){
        cout << "Pre-decrement" << endl;
        --this -> a;
        --this -> b;
        return *this;
    }
    private:
        ST(): a(0), b(0){}
};


namespace TestRun{
    void increment_decrement(){
        ST s(2, 5);
        ST s_ = --s;
        cout << "a = " << s_.a << " and b " << s_.b << endl;
        cout << "a = " << s.a << " and b " << s.b << endl;
    }

    void size_in_object_test(){
        char hello[sizeof(ST) * 10];

        ST *a = new(hello) ST(0, 0);

        for (int i = 0; i < 10; i++){
            (a + i)->setData(i, i + 1);
        }

        for (int i = 0; i < 10; i++){
            cout << "a = " << (a + i)->a << " and b = " << (a + i)->b << endl;
        }
    }
}

int main(){
    // TestRun::increment_decrement();
    TestRun::size_in_object_test();
    return 0;
}