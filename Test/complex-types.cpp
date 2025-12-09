#include "tools/iostream-boilerplate"

#define declareFunc(x, ret) int f##x(){return ret;}
#define declareOuterFunc(x) int ff##x(int (*func1[5])(), int (*func2[5])()){\
    int a = 0;\
    for (int i = 0; i < 5; i++) a += func1[i]() + func2[i]();\
    return a;\
    }

declareFunc(1, __LINE__ - 5)
declareFunc(2, __LINE__ - 5)
declareFunc(3, __LINE__ - 5)
declareFunc(4, __LINE__ - 5)
declareFunc(5, __LINE__ - 5)
declareFunc(6, __LINE__ - 5)
declareFunc(7, __LINE__ - 5)
declareFunc(8, __LINE__ - 5)
declareFunc(9, __LINE__ - 5)
declareFunc(10, __LINE__ - 5)

int (*a[5])() = {&f1, &f2, &f3, &f4, &f5};
int (*b[5])() = {&f6, &f7, &f8, &f9, &f10};

declareOuterFunc(1)
declareOuterFunc(2)
declareOuterFunc(3)
declareOuterFunc(4)
declareOuterFunc(5)

int main(){
    int (*funcPtr[5])(int (*[5])(), int (*[5])()) = {&ff1, &ff2, &ff3, &ff4, &ff5};

    for (int i = 0; i < 5; i++){
        cout << "Index " << i << " = " << funcPtr[i](a, b) << endl;
    }

    return 0;
}