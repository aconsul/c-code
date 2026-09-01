#include <stdio.h>
#include <iostream>
#include <string>

using namespace std;

class NameLL {
private:
    struct Node {
	std::string data = NULL;
	Node* next = NULL;

	Node(const std::string& value) : data(value), next(nullptr) {}
    }; 

    Node* front;

public:
    // Constructor
    NameLL() { 
	front = NULL;
    }

    // Destructor to free dynamic memory
    ~NameLL() {
    }

   void insertAtHead(const std::string& value) {
        Node* newNode = new Node(value);
        newNode->next = front;
        front = newNode;
    }

    void printRecursive()
    {
 	printRecHelper(front);
    }

    void printRecHelper(Node *curr)
    {
 	if (curr != NULL) {
 		cout << curr->data << " ";
		cout << curr->next << " ";
		//curr = curr->next;
                //Node* n = curr->next;
 		printRecHelper(curr->next);
 	}
 	else {
 		cout << "\n";
 	}
    }


    void deleteNode (const string& value) {
    	//compare the value and remove the specific node, if many such nodes, remove all
	bool isMatch = false;
	if (front == NULL)
		return;

   	bool frontMatch = true;

	while (frontMatch) {
		if (front->data == value) {
			deleteFront(value);	
			isMatch = true;
			if (front == NULL)
				return;
		}
		else {
			frontMatch = false;
			//cout << "Here2 " << endl;
		}
	}

	Node* current = front;

	//cout << "here 4: " << current->data << endl;

	while (current->next != NULL) {
		if (current->next->data == value) {
			//cout << "Here3: " << current->data << endl;
			isMatch = true;
			Node *temp = current->next;
			current->next = temp->next;
			delete temp;
		}
		if (current->next != NULL)
			current = current->next;
	}
	if (!isMatch)
		cout << "Did not find a match for: " << value << endl;
    }

    void deleteFront(const string& value) {
	if (front->data == value) {
                Node* temp = front;
                front = front->next;
                delete temp;
        }
    }

    void insertAtEnd (const string& value) {
	Node *newNode = new Node(value);
	Node *temp = front;

	while (temp != NULL) {
		if (temp->next == NULL) {
			temp->next = newNode;
			return;
		}
		temp = temp->next;
	}
    }

    void insertAfterNode (const string& existingName, const string& value) {
	//insert after the first instance 
	Node *newNode = new Node(value);
	Node *temp = front;
	while (temp != NULL) {
		if (temp->data == existingName) {
			Node* tempNext = temp->next;
			temp->next = newNode;
			newNode->next = tempNext;
			return;
		}
		temp = temp->next;
	}
			
    }

    void reverseLL () {
    }

    int sizeOfLL() {
	//return size of the LL
	int llSize = 0;

	if (front == NULL)
		return 0;
	else {
		//traverse the list, return the size	
		Node *temp = front;
		while (temp != NULL) {
			llSize++;
			temp = temp->next;
		}
		return llSize;
	}
    }

    void print() {
	Node *temp = front;

        // Check for empty list
        if (front == NULL) {
            cout << "List empty" << endl;
            return;
        }

        // Traverse the list
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
	cout << endl;
    }

};

int main() {
	NameLL ll1;
	ll1.insertAtHead ("diego");
	ll1.insertAtHead ("alice");
	ll1.insertAtHead ("john");
	ll1.insertAtHead ("john");
	ll1.printRecursive();
	ll1.print();
	cout << endl << "Size of the linked list is: " << ll1.sizeOfLL() << endl;
	ll1.insertAtEnd("bob");
	ll1.printRecursive();
	ll1.insertAfterNode("diego", "peter");
	ll1.printRecursive();
	ll1.deleteNode("alice");
	ll1.printRecursive();
	ll1.deleteNode("john");
	ll1.printRecursive();
	ll1.deleteNode("peter");
	ll1.printRecursive();
	ll1.deleteNode("bob");
	ll1.printRecursive();
	ll1.deleteNode("foobar");
	ll1.deleteNode("diego");
	ll1.printRecursive();
}
