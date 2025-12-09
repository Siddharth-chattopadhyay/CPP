#include "tools/iostream-boilerplate"

void (*funcPtr)() = 0;


class DemonstrateAccessSpecifier{
    static void privateFunction(){
        cout << "I am a private function" << endl;
    }

    public:
        void setFunc(void (*&funcPtr)()){
            funcPtr = &DemonstrateAccessSpecifier::privateFunction;
        }
};

int main(){

    DemonstrateAccessSpecifier* d;
    d -> setFunc(funcPtr);

    if (funcPtr != 0){
        funcPtr();
    }
    return 0;
}