#include<iostream>
using namespace std;

class Check{
    int a, b;
    friend int sid(Check);
    public:
        Check(){
            this -> a = this -> b = 0;
        }

        Check &setValue(int a, int b){
            this -> a = a;
            this -> b = b;
            return *this;
        }
};

int sid(Check ref){
    return ref.a + ref.b;
}

int main(){
    int result = sid(Check().setValue(4, 6));
    cout << result << endl;
    return 0;
}