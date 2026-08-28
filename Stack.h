#include <iostream>
#include <string>

class Stack {
private:
    int* stackArray;
    int capacity;
    int top; // Index of the top element

public:
    // Constructor
    Stack(int size = 100) : capacity(size), top(-1) { // Default capacity is 100
        stackArray = new int[capacity];
    }

    // Destructor to free dynamic memory
    ~Stack() {
        delete[] stackArray;
    }

    // Push operation
    void push(int val) {
        if (isFull()) {
            std::cout << "Stack Overflow" << std::endl;
            return;
        }
        stackArray[++top] = val; // Increment top and add element
    }

    // Pop operation
    int pop() {
        if (isEmpty()) {
            std::cout << "Stack Underflow" << std::endl;
            return -1; // Error indicator
        }
        return stackArray[top--]; // Return top element and decrement top
    }

    // Peek (Top) operation
    int peek() {
        if (isEmpty()) {
            std::cout << "Stack is Empty" << std::endl;
            return -1; // Error indicator
        }
        return stackArray[top];
    }

    // Check if stack is empty
    bool isEmpty() {
        return top == -1;
    }

    // Check if stack is full
    bool isFull() {
        return top == capacity - 1;
    }
};

// Example usage of manual implementation
/*
int main() {
    Stack myStack(5);

    myStack.push(11);
    myStack.push(5);
    myStack.push(10);
    std::cout << "Popped: " << myStack.pop() << std::endl; // Output: Popped: 10
    std::cout << "Popped: " << myStack.pop() << std::endl; // Output: Popped: 5
    std::cout << "Top element: " << myStack.peek() << std::endl; // Output: Top element: 5

    return 0;
}
*/
