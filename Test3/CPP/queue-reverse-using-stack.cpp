#include<iostream>
#include"Queue.cpp"
#include"Stack.cpp"
using namespace std;

void Stack::display(){
    for (int i = 0; i <= top; ++i)
        cout << arr[i] << " ";
    cout << endl;
}

int main(){
    Stack s(5);
    Queue q(s.size());

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    while (!q.isEmpty()){
        int temp = q.front();
        q.dequeue();
        s.push(temp);
    }

    while (!s.isEmpty()){
        int temp = s.peek();
        s.pop();
        q.enqueue(temp);
    }

    while (!q.isEmpty()){
        cout << q.front() << " ";
        q.dequeue();
    }
    cout << endl;
    return 0;
}