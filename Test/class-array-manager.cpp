#include "tools/iostream-boilerplate"

template<typename arrayType, typename arraySizeType = unsigned long>
class RegisterArray{;
    arraySizeType size;
    arrayType* arr;
    public:
        RegisterArray(const arraySizeType size){
            this -> size = size;
            this -> arr = new arrayType[this -> size];
        }

        arrayType *&getArray(){
            return this -> arr;
        }

        arraySizeType &getArraySize(){
            return this -> size;
        }

        ~RegisterArray(){
            delete[] this -> arr;
            this -> arr = 0;
            this -> size = 0;
        }
};

int main(){
    cout << "main() function body starting from line " << __LINE__ << endl;
    cout << "IDE used: VSCode" << endl;
    cout << "VSCode Download link: https://code.visualstudio.com" << endl;
    typedef char T;
    RegisterArray<T> hello(5);

    // cout << "size is " << sizeof(hello.getArraySize()) << endl;

    T * &arr = hello.getArray();

    for (int i = 0; i < hello.getArraySize(); i++){
        cout << "Enter a number " << (i + 1) << ": ";
        cin >> arr[i];
    }

    cout << "The value below is:" << endl;
    for (int i = 0; i < hello.getArraySize(); i++){
        cout << "    " << arr[i] << endl;
    }
    cout << "main() function body ended at line " << __LINE__ << endl;
    return 0;
}