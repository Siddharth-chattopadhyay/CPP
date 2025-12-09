class Stack{
    int *arr, maxSize, top;
    public:
        Stack(int size): maxSize(size), top(-1){
            arr = new int[size];
        }

        ~Stack(){
            delete[] arr;
            arr = 0;
        }

        void push(int data){
            if (top + 1 >= size()) return;
            ++top;
            arr[top] = data;
        }

        void pop(){
            if (top < 0) return;
            --top;
        }

        int peek(){
            if (top < 0) return 0;
            return arr[top];
        }

        bool isEmpty(){
            return top < 0;
        }

        bool isFull(){
            return top + 1 >= size();
        }

        int size(){
            return maxSize;
        }

        void display();
};