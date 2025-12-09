#include<iostream>
#include<map>
#include<malloc/malloc.h>
using namespace std;

template <typename T>
class Memory{
    static map<T*, size_t> A;
    public:
        static T* allocateMemory(size_t count){
            T* ptr = (T*)::operator new(sizeof(T) * count);
            A[ptr] = count;
            return ptr;
        }

        static bool deallocateMemory(T* ptr){
            if (A.find(ptr) == A.end()) return false;
            A.erase(A.find(ptr));
            ::operator delete(ptr);
            return true;
        }

        static size_t getAllocatedCount(T* ptr){
            if (A.find(ptr) != A.end())
                return A[ptr];
            return 0;
        }
};

template <typename T>
map<T*, size_t> Memory<T>::A;

struct Create{
    int a, b;
    Create(int a, int b){

    }
};

int main(){
    static const int MAX = 5;

    Create *a = Memory<Create>::allocateMemory(MAX);

    for (int i = 0; i < MAX; i++){
        a[i].a = i * 2 + 1; // 1 -> 3 -> 5
        a[i].b = i * 2 + 2; // 2 -> 4 -> 6
    }

    for (int i = 0; i < MAX; ++i){
        cout << "a["<<i<<"].a = " << a[i].a << endl;
        cout << "a["<<i<<"].b = " << a[i].b << endl;
    }

    ::operator delete(a);
    cout << "End" << endl;
    return 0;
}