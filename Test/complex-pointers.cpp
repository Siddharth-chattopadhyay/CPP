#include "tools/iostream-boilerplate"
const unsigned long size = 1ul;
int (*(*x())[])(){
    return 0;
}

int func(){
    cout << "Finally, it returns again" << endl;
    return 800;
}

int (*fun)();

// void (*(a_()))(){
//     cout << "Now! We have ran a function pointer directly!" << endl;
//     return func;
// }

int (*(*a_()))(){
    cout << "Now! We have ran a function pointer directly!" << endl;
    return &fun;
};

int main(){
    fun = func;
    int g = (**a_())();
    cout << "Returned value is " << g << endl;
}