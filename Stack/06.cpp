#include <iostream>
#define MAXSIZE 10
using namespace std;

int stack[MAXSIZE];
int top = -1;

void push() {
    if(top == MAXSIZE - 1) {
        cout << "Overflow" << endl;
    }
    else {
        int x;
        cout << "Enter element: ";
        cin >> x;
        stack[++top] = x;
    }
}


int pop() {
    if(top == -1) {
        cout << "Underflow" <<endl;
        return -1;
    }

    return stack[top--];
}


void display(){
    if (top == -1){
        cout << " Stack is empty"<< endl;

    }
    else{
        cout << "Stack Elements are :"<< endl;
        for(int i =top; top>=0; i--){
            cout << stack[i];
        }
    }
}

int main(){
    
    int choice;
    
    do (
    
          cin >> choice;

        switch(choice) {

            case 1:
                push();
                break;

            case 2: {
                int x = pop();
                if(x != -1)
                    cout << "Popped element: " << x << endl;
                break;
            }

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Wrong choice\n";
        }
        
     ) while(choice != 4);


}
