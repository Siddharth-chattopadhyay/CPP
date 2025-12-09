#include "tools/iostream-boilerplate"

int a(){
    return 0;
}

int b(){
    return 1;
}



class B{
    int a;
    public:

        void runFunction(){
            cout << "A function has been ran so it means it does allow function usage without instance being created" << endl;
        }
};

int main(){
    // int ((*fptr[2])());

    // fptr[0] = &a;
    // fptr[1] = &b;

    // cout << "a = " << fptr[0]() << " and b = " << fptr[1] << endl;
    B *b_;

    b_ -> runFunction();
    return 0;
}