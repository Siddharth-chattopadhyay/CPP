class Test{
    public:
    int a, b;
};

struct TestS{
    // TestS(int a, int b): a(a), b(b){}
    int a, b;
    private:
};

class TestC{
    public:
    int a;
    private:
    int b;
};

int main(){
    Test t = {2, 5};
    TestS g = {1, 2};
    // TestC h = {2}; -> This does not work
    return 0;
}