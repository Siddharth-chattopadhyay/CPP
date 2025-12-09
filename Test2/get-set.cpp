#include <iostream>
using namespace std;

template<typename T>
class TYPE {
    T data;
    typedef void (*SETTER)(T&, T);
    typedef T (*GETTER)(T);

    SETTER setter;
    GETTER getter;
    public:
        TYPE(): setter(NULL), getter(NULL){
            this -> setter = NULL;
            this -> getter = NULL;
        }

        TYPE(const T &data): data(data) {
            this -> setter = NULL;
            this -> getter = NULL;
        }

        TYPE(T &&data): data(data) {
            this -> setter = NULL;
            this -> getter = NULL;
        }

        void operator=(const SETTER setter){
            this -> setter = setter;
        }

        void operator=(const GETTER getter){
            this -> getter = getter;
        }

        TYPE& operator=(const T data){
            if (setter == NULL) return *this;
            this -> setter(this -> data, data);
            return *this;
        };


        TYPE& operator+(){
            TYPE temp = *this;
            temp.data = +temp.data;
            return temp;
        }

        TYPE& operator-(){
            TYPE temp = *this;
            temp.data = -temp.data;
            return temp;
        }

        TYPE operator+(const T data){
            TYPE temp = *this;
            temp.data = temp.data + data;
            return temp;
        }

        TYPE operator-(const T data){
            TYPE temp = *this;
            temp.data = temp.data + data;
            return temp;
        }

        TYPE operator++(int){
            // post
            TYPE temp = *this;
            this->data++;
            return temp;
        }

        TYPE& operator++(){
            // pre
            this->data++;
            return *this;
        }

        TYPE operator--(int){
            // post
            TYPE temp = *this;
            this->data--;
            return temp;
        }

        TYPE& operator--(){
            // pre
            this->data--;
            return *this;
        }

        TYPE operator*(const T data){
            TYPE temp = *this;
            temp.data *= data;
            return temp;
        }

        TYPE operator/(const T data){
            TYPE temp = *this;
            temp.data /= data;
            return temp;
        }

        operator T(){
            if (getter == NULL) return this -> data;
            return this -> getter(this -> data);
        };
};

class FuncCreate{
    static int getVari(int data){
        return data + 1;
    }

    static void setVari(int& curr, int next){
        if (next < 100)
            curr = 100;
        else if (next > 1000)
            curr = 1000;
        else curr = next;
    }
    
    public:
        FuncCreate(){
            vari = getVari;
            vari = setVari;
        }
        TYPE<int> vari;
};


class C{
    int a;
    public:
        C(int a): a(a){}
        operator int (){
            return a;
        }
};

class D{
    public:
        TYPE<C> h;
        D(int& a): h(a) {}

        operator C(){
            return h;
        }

        operator int(){
            return this -> operator C();
        }
};

int main(){
    int value = 900;
    D d = value;
    cout << d << endl;
    return 0;
}