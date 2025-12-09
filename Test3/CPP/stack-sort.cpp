#include <iostream>
#include <stack>
#include <algorithm> // For std::sort if needed for comparison, though not directly used for stack sorting here

// Function to sort a stack using a temporary stack
void sortStack(std::stack<int>& inputStack) {
    std::stack<int> tempStack; // Temporary stack

    while (!inputStack.empty()) {
        // Pop the top element from the input stack
        int currentElement = inputStack.top();
        inputStack.pop();

        // While tempStack is not empty and its top is greater than currentElement,
        // move elements from tempStack back to inputStack
        while (!tempStack.empty() && tempStack.top() > currentElement) {
            inputStack.push(tempStack.top());
            tempStack.pop();
        }

        // Push the currentElement onto the tempStack
        tempStack.push(currentElement);
    }

    while (!tempStack.empty()){
        inputStack.push(tempStack.top());
        tempStack.pop();
    }
    // return tempStack; // The temporary stack now contains the sorted elements
}


int main(){
    std::stack<int> s;

    s.push(10);
    s.push(30);
    s.push(50);
    s.push(40);
    s.push(20);


    sortStack(s);

    while (!s.empty()){
        std::cout << s.top() << " ";
        s.pop();
    }
    std::cout << std::endl;
    return 0;
}