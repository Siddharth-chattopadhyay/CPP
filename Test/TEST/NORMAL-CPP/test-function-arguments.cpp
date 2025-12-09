#include<iostream>
using namespace std;

void forEach(size_t count, void (callback)(int)){
    for (int i = 0; i < count; i++){
        callback(i);
    }
}

void eachFor(size_t count, void (callback)(int)){
    for (int i = count; i > 0; i--){
        callback(i);
    }
}

int main(){
    using namespace std;
    void (*funcDecider)(size_t, void (int));

    cout << "Decide which function to run right now:" << endl;
    int a;
    cout << "ForEach for option 1" << endl;
    cout << "EachFor for option 2" << endl;
    cout << "Or any number other than this to exit and not return at all" << endl;
    cout << "Choice: ";
    cin >> a;

    switch (a){
        case 1:
            funcDecider = forEach;
            break;

        case 2:
            funcDecider = eachFor;
            break;
        default:
            cout << "Exiting the program" << endl;
            return 0;
    }

    funcDecider(7, [](int a){
        cout << "Value iterated: " << a << endl;
    });

    return 0;
}