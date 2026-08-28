#include <stdio.h>
#include <iostream>
#include "Queue.h"
#include "Stack.h"

using namespace std;

int main()
{
	Stack myStack(10);
	myStack.push(5);
	myStack.push(10);
	myStack.push(15);
	std::cout << "Popped: " << myStack.pop() << std::endl; // Output: Popped: 15
    	std::cout << "Popped: " << myStack.pop() << std::endl; // Output: Popped:10 
    	std::cout << "Popped: " << myStack.pop() << std::endl; // Output: Popped: 5

	Queue myQueue;

	myQueue.enqueue(5);
	myQueue.enqueue(10);
	myQueue.enqueue(15);

	cout << "Front of Queue: " << myQueue.peekFront() << endl; //Output: Front of Queue: 5
	//myQueue.dequeue();
	cout << "Front of Queue: " << myQueue.peekFront() << endl; //Output: Front of Queue: 10
	//myQueue.dequeue();
	//cout << "Front of Queue: " << myQueue.peekFront() << endl; //Output: Front of Queue:15
}

