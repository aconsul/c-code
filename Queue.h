#include <iostream>

class Queue {
private:
    // Node structure for the linked list
    struct Node {
        int data;
        Node* next;
        Node(int val) : data(val), next(nullptr) {}
    };

    Node* front; // Pointer to the front (first) node of the queue
    Node* rear;  // Pointer to the rear (last) node of the queue

public:
    // Constructor to initialize an empty queue
    Queue() : front(nullptr), rear(nullptr) {}

    // Destructor to free allocated memory
    ~Queue() {
        while (!isEmpty()) {
            dequeue();
        }
    }

    // Function to check if the queue is empty
    bool isEmpty() {
        return front == nullptr;
    }

    // Function to add an element to the rear of the queue (Enqueue)
    void enqueue(int val) {
        Node* newNode = new Node(val);

        if (isEmpty()) {
            front = rear = newNode;
        } else {
            rear->next = newNode;
            rear = newNode;
        }
        std::cout << "Enqueued: " << val << std::endl;
    }

    // Function to remove an element from the front of the queue (Dequeue)
    void dequeue() {
        if (isEmpty()) {
            std::cout << "Queue underflow - Cannot dequeue an element" << std::endl;
            return;
        }

        Node* temp = front;
        front = front->next;
        
        // If the queue becomes empty after dequeue, update the rear pointer as well
        if (front == nullptr) {
            rear = nullptr;
        }

        delete temp; // Free the memory of the dequeued node
        std::cout << "Dequeued the front element" << std::endl;
    }

    // Function to get the front element of the queue
    int peekFront() {
        if (isEmpty()) {
            std::cout << "Queue is empty" << std::endl;
            return -1; // Return a default value or throw an exception
        }
        return front->data;
    }
};

/*
int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    std::cout << "Front element is: " << q.peekFront() << std::endl;

    q.dequeue();
    q.dequeue();

    std::cout << "Front element is: " << q.peekFront() << std::endl;
    
    q.dequeue();
    q.dequeue(); // Attempting to dequeue from an empty queue

    return 0;
}
*/
