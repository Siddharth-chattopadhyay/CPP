class LinkedList{
    Node
        *HEAD,
        *newNode,
        *nextNode;
    public:
        LinkedList(): HEAD(NULL), newNode(NULL), nextNode(NULL){}

        // There were a lot of errors that I could not understand and for too long I searched for it and I did not had much time so I used ChatGPT
        ~LinkedList(){
            Node* ptr = HEAD;
            while (ptr != NULL){
                Node* forward = ptr->next;
                delete ptr;
                ptr = forward;
            }
            HEAD = nullptr;
        }


        void insert_at_beginning(int data){
            if (this -> HEAD == NULL){
                this -> HEAD = new Node;
                this -> HEAD -> next = NULL;
            } else {
                this -> newNode = new Node;
                this -> newNode -> next = HEAD;
                HEAD = newNode;
                newNode = NULL;
            }
            this -> HEAD -> data = data;
            cout << "Inserted the values at the beginning of the list" << endl;
        }

        void insert_at_pos(int key, int data){
            if (key < 0){
                cout << "Invalid key" << endl;
            }
            else if (key == 0) this ->insert_at_beginning(data);

            else {
                int count = 0;
                Node* ptr = HEAD;
                while (ptr != NULL){
                    ptr = ptr -> next;
                    count++;
                }

                if (key >= count)
                    cout << "key overflow" << endl;

                else {
                    newNode = new Node;
                    newNode -> data = data;
                    ptr = HEAD;
                    for (int i = 0; i < key; i++){
                        nextNode = ptr;
                        ptr = ptr -> next;
                    }
                    newNode -> next = ptr;
                    
                    if (nextNode != NULL)
                        nextNode -> next = newNode;

                    if (key == 0){
                        HEAD = newNode;
                    }
                    cout << "Inserted an element at pos: " << key << endl;
                }
                nextNode = newNode = ptr = NULL;
            }
        }

        void search(int key){
            if (key < 0) {
                cout << "Invalid key" << endl;
                return;
            }
            Node* ptr = HEAD;
            for (int i = 0; i < key; i++)
                if (ptr != NULL)
                    ptr = ptr -> next;

            if (ptr == NULL)
                cout << "Node key overflow" << endl;
            else
                cout << "Searched data is " << ptr -> data << endl;
            
        }

        void delete_node(int key){
            if (key < 0)
                cout << "Invalid key number: " << key << endl;
            else {
                Node* ptr = HEAD;
                if (key == 0){
                    ptr = ptr -> next;
                    delete HEAD;
                    HEAD = ptr;
                }
                else {
                    ptr = HEAD;
                    for (int i = 0; i < key - 1; i++)
                        if (ptr != NULL)
                            ptr = ptr -> next;
                        else {
                            cout << "Node key overflow" << endl;
                            return;
                        }
                
                    nextNode = ptr -> next -> next;
                    delete ptr -> next;
                    ptr -> next = nextNode;
                    nextNode = NULL;
                    ptr = NULL;
                    cout << "Deleted the node from key: " << key << endl;
                }
            }
        }

        void delete_from_end(){
            if (HEAD == NULL){
                cout << "No value is present" << endl;
            }
            else if (HEAD -> next == NULL){
                delete HEAD;
                HEAD = NULL;
                cout << "Deleted node from the end" << endl;
            }
            else {
                Node* ptr = HEAD, *prev;
                while (ptr -> next != NULL){
                    prev = ptr;
                    ptr = ptr -> next;
                }
                delete ptr;
                prev -> next = NULL;
                cout << "Deleted node from the end" << endl;
            }
        }

        void delete_node_by_value(int data){
            Node* ptr = HEAD;
            if (ptr -> data == data){
                ptr = ptr -> next;
                delete HEAD;
                HEAD = ptr;
            }
            else {
                Node* prev = NULL;
                Node* deleteNode = NULL;
                while (ptr != NULL && deleteNode == NULL){
                    if (ptr -> data == data)
                        deleteNode = ptr;
                    else {
                        prev = ptr;
                        ptr = ptr -> next;
                    }
                }
                if (deleteNode == NULL)
                    cout << "Couldn't find a node by value: " << data << endl;
                else {
                    prev -> next = ptr -> next;
                    delete ptr;
                    cout << "Successfully deleted a node by value: " << data << endl;
                }
                prev = deleteNode = NULL;
            }
            ptr = NULL;
        }

        void reverse(){
            // from Google
            Node* prev = nullptr;
            Node* curr = HEAD;
            while (curr != nullptr) {
                Node* next_node = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next_node;
            }
            HEAD = prev;
            cout << "Linked list has been reversed" << endl;
        }

        void overrite(int key, int newValue){
            if (key < 0)
                cout << "Invalid key number: " << key << endl;

            else {
                int count = 0;
                Node* ptr = HEAD;
                while (ptr != NULL){
                    ptr = ptr->next;
                    count++;
                }

                
                if (key >= count){
                    cout << "Key value overflow" << endl;
                }
                
                else {
                    ptr = HEAD;
                    for (int i = 0; i < key; i++){
                        ptr = ptr -> next;
                    }
                    cout << "Overritten data from " << ptr -> data << " to " << newValue << " at key " << key << endl;
                    ptr -> data = newValue;
                }
            }
        }

        void display(){
            if (HEAD == NULL){
                cout << "Nothing is present" << endl;
            }
            else {
                Node* ptr = HEAD;
                cout << "Values are: ";
                while (ptr != NULL){
                    cout << ptr -> data << " ";
                    ptr = ptr -> next;
                }
                cout << endl;
            }
        }

        void insert_at_end(int data){
            newNode = new Node();
            if (newNode == NULL)
                cout << "Unable to append an integer value" << endl;
            else {
                newNode->data = data;
                newNode->next = NULL;
                Node* ptr = HEAD;
                if (HEAD == NULL){
                    HEAD = newNode;
                }
                else{
                    while (ptr -> next != NULL){
                        ptr = ptr -> next;
                    }
                    ptr -> next = newNode;
                }

    
                newNode = NULL;
                ptr = NULL;
                cout << "inserted a data at the end" << endl;
            }
        }

        int getCount(){
            int count = 0;
            Node* ptr = HEAD;
            while (ptr != NULL){
                ++count;
                ptr = ptr -> next;
            }
            return count;
        }

        int getValue(int pos){
            Node* ptr = HEAD;
            cout << HEAD << endl;
            for (int i = 0; i < pos && ptr != NULL; ++i)
                ptr = ptr -> next;

            if (ptr == NULL) return -100;
            return ptr -> data;
        }
};
