#include<iostream>
#include<vector>
using namespace std;

class str{
    int gg;
    public:
        str(int gg){
            cout << "gg = " << gg << endl;
            this -> gg = gg;
        }

        str(const str &obj){
            this -> gg = obj.gg + 1;
        }

        // str(str &&obj){
        //     this -> gg = obj.gg + -1;
        // }

        int runFunc(){
            return this -> gg;
        }

        str &classification(){
            return *this;
        }

};

int main(){
    vector< str > v(5, str(90));

    cout << v[1].runFunc() << endl;
    return 0;
}