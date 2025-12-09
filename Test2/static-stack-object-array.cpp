#include<iostream>
using namespace std;

class Call{
    string caller, callee;
    public:
        Call(string& caller, string& callee): caller(caller), callee(callee) {}

        void getCaller();
        void getCallee();
        void operator()(string caller, string callee){
            this -> caller = caller;
            this -> callee = callee;
        }
};

void Call::getCaller(){
    cout << "Caller is " << this -> caller << endl;
}

void Call::getCallee(){
    cout << "Callee is " << this -> callee << endl;
}

void log(const char*& message){
    cout << message << endl;
}

int main(){
    string calleeList[] = {"ap", "bp", "cp", "dp", "ep"};
    string callerList[] = {"af", "bf", "cf", "df", "ef"};
    unsigned char buffer[sizeof(Call) * 5];
    Call* ptr = reinterpret_cast<Call*>(buffer);
    for (int i = 0; i < 5; ++i)
        new (&ptr[i]) Call(callerList[i], calleeList[i]);
    
    for (int i = 0; i < 5; ++i)
        ptr[i].getCaller();

    for (int i = 0; i < 5; ++i)
        ptr[i].getCallee();
    return 0;
}