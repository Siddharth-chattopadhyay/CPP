#include<iostream>

void tasker2(){
    std::cout << "Nested task resolved" << std::endl;
}

void (*(tasker()))(){
    std::cout << "Resolving tasker. You will know when you call them" << std::endl;
    return &tasker2;
}

int *f2(){
    static int a = 90;
    return &a;
}

int *(*f)() = &f2;

int *(*funcRet())(){
    return f;
}

int g[20] = {1,2,3,4,5,6,7,8,9,0,1,2,3,4,5,6,7,8,9,0};

int (*ggggg)[20] = &g;

int (*x())[20]{
    return ggggg;
};

int *si[2] = {g, g + 1};

int (*uefi) = 0;

class Test{
    public:
        Test(){
            std::cout << "Hello World" << std::endl;
        }

        ~Test(){
            std::cout << "World Hello" << std::endl;
        }
};

#define returnType unsigned int

returnType pt(){
    std::cout << "Function returning pt" << std::endl;
    return 'A';
}

returnType (&ptr)() = pt;

returnType (&test())(){
    std::cout << "hello World" << std::endl;
    return pt;
};

void (*testtube(char &, int *&))(char **){
    using namespace std;
    
    return [](char** a) -> void {cout << "Pointer to pointer to value is " << **a << endl;};
}

int main(){
    using namespace std;
    // returnType u = test()();
    // cout << "I know the value of pt is " << u << endl;
    // int g = cin.get();

    // cout << g << endl;

    char g[50];
    unsigned int h = (cin >> g).exceptions();

    cout << g << endl;

    // int boo[20] = {1,2,3,4,5,6,7,8,9,0,1,2,3,4,5,6,7,8,9,0};

    // int (&hello)[20] = boo;

    // for (int i = 0; i < 20; i++)
    //     std::cout << hello[i] << std::endl;
    // int *d = funcRet()();
    // std::cout << *d << std::endl;
    // auto i = x()[0];
    
    // auto u = *x()[0];
    return 0;
}

char *(*(*(**level1[])())[])();

/*
    level1 is an array of pointers to a pointer to a function
    that returns the pointer to an array of the pointers
    that points to a function that returns the pointer
    of char.
*/



int *(*(*(**level2[])(char*, int*(*)(char*)))[])(char**, char*(*)());

/*
    level2 is the array of pointer to a pointer to a function
    that takes 2 parameters as "character pointer and a
    pointer to a function that takes the parameter
    as character pointer and returns the integer pointer"
    and on the same function again returns the pointer to
    an uninitialized array that stores the pointers of a
    function which takes the parameters "pointer to
    character pointer and pointer to a function returning
    a character pointer" and that outsider function
    returns the pointer to an integer.
*/