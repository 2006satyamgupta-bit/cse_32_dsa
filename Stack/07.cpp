#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;
};


Node* head = NULL;


void push() {
    int val;
    cout << "Enter element: ";
    cin >> val;

    Node* newNode = new Node;

    if (newNode == NULL) {
        cout << "Stack Overflow"<< endl;
        return;
    }

    newNode->data = val;
    newNode->next = head;
    head = newNode;

    cout << "Element pushed"<< endl;
}


int pop() {
    if (head == NULL) {
        cout << "Stack Underflow" << endl;
        return -1;
    }

    Node* temp = head;
    int val = temp->data;

    head = head->next;
    delete temp;

    return val;
}

void display() {
    if (head == NULL) {
        cout << "Stack is empty."<< endl;
        return;
    }

    cout << "Stack elements are: "<< endl;

    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    int choice;

    do {
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                push();
                break;

            case 2: {
                int val = pop();
                if (val != -1)
                    cout << "Popped element: "<< val << endl;
                break;
            }

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting the operation"<< endl;
                break;

            default:
                cout << "Choice not valid!"<< endl;
        }

    } while (choice != 4);

    return 0;
}