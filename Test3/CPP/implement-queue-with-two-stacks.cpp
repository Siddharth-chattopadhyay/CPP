#include<iostream>
#include "Stack.cpp"
void Stack::display(){}

class Queue{
    Stack enqueue_;
    Stack dequeue_;
    public:

        Queue(int size): enqueue_(size), dequeue_(size){}

        void enqueue(int data){
            if (!enqueue_.isFull())
                enqueue_.push(data);
        }

        void dequeue(){
            if (isEmpty()) return;

            if (dequeue_.isEmpty())
                while (!enqueue_.isEmpty()){
                    dequeue_.push(enqueue_.peek());
                    enqueue_.pop();
                }

            dequeue_.pop();
        }

        int front(){
            if (isEmpty()) return -1;

            if (dequeue_.isEmpty())
                while (!enqueue_.isEmpty()){
                    dequeue_.push(enqueue_.peek());
                    enqueue_.pop();
                }

            return dequeue_.peek();
        }

        int rear(){
            if (isEmpty()) return -1;

            if (enqueue_.isEmpty())
                while (!dequeue_.isEmpty()){
                    enqueue_.push(dequeue_.peek());
                    dequeue_.pop();
                }

            return enqueue_.peek();
        }

        bool isEmpty(){
            return enqueue_.isEmpty() && dequeue_.isEmpty();
        }

        int size(){
            return enqueue_.size();
        }
};

int main(){
    Queue q(5);
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);
    q.enqueue(5);

    std::cout << q.front() << std::endl;
    std::cout << q.rear() << std::endl;
    
    q.dequeue();
    q.enqueue(100);
    
    std::cout << q.front() << std::endl;
    std::cout << q.rear() << std::endl;

}