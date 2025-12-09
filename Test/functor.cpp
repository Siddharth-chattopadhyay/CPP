#include "tools/iostream-boilerplate"

class Functor{
    bool isFunctionEnabled;
    int lastErrorCode;
    public:
        Functor(){
            this -> isFunctionEnabled = true;
            this -> lastErrorCode = 0;
        }

        int operator()(int a, int b, int c){
            if (isFunctionEnabled)
                return a + b + c;
            else {
                cerr << "Cannot use this function because it is disabled. Error exiting program." << endl;
                return 0;
            }
        }

        void disableFunction(){
            this -> isFunctionEnabled = false;
        }

        void enableFunction(){
            this -> isFunctionEnabled = true;
        }

        bool getFunctionEnabledState(){
            return this -> isFunctionEnabled;
        }

        int getLastErrorCode(){
            return this ->lastErrorCode;
        }
};

int main(){
    Functor functioning;

    functioning.disableFunction();
    
    cout << functioning(1, 2, 3) << endl;
    
    functioning.enableFunction();
    
    cout << functioning(1, 2, 3) << endl;
    return 0;
}