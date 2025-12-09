class Queue{
    int *arr, maxSize, fr, re, count;
    public:
        Queue(int size): maxSize(size), fr(0), re(-1), count(0) {
            arr = new int[size];
        }

        void enqueue(int data){
            if (count >= size()) return;
            re = (re + 1) % size();
            ++count;
            arr[re] = data;
        }

        void dequeue(){
            if (count <= 0) return;
            --count;
            fr = (fr + 1) % size();
        }

        int front(){
            if (count <= 0) return 0;
            return arr[fr];
        }

        int rear(){
            if (count <= 0) return 0;
            return arr[re];
        }

        bool isEmpty(){
            return count <= 0;
        }

        int size(){
            return maxSize;
        }
};