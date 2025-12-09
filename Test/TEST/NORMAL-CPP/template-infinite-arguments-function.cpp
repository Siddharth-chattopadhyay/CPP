#include<iostream>
using namespace std;

struct D{
    int a, b;
    void run(){
        cout << "i am running" << endl;
    }
};

template<typename ...A>
void checkCount(A... a){
    void *args[] = {&a...};
    cout << "Argument counts are: " << sizeof(args) / sizeof(void *) << endl;
}

template<typename ...Args>
void print(const char *message, Args... args) {
    void *argu[] = {&args...};
    size_t count = 0;
    for (size_t i = 0; message[i] != '\000'; i++){
        const char s = message[i];
        if (s == '%' && i < message[i + 1] != '\000'){
            switch (message[i + 1]){
                case 'i':
                    i += 1;
                    cout << *(int*)argu[count++];
                    break;
                case 's':
                    i += 1;
                    cout << *(const char**)argu[count++];
                    break;
                case '%':
                    i += 1;
                default:
                    cout << s;
                    break;
            }
        }
        else {
            cout << s;
        }
    }
}


int main(){
    D* hello;
    hello->run();
    // print("Helloworld. %i and %i", op.a, op.b);
    // print("Helloworld. %i, %i, %s", 3, 7, "Hey ");
    // checkCount(9, 10, 11);
    // cout << endl;
    return 0;
}