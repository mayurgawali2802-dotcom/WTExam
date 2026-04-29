#include <iostream>
using namespace std;

int top = -1;
const int maxsize = 5;
int arr[maxsize];

// Function to push an element into the stack
void push(int n) {
    if (top == maxsize - 1) {
        cout << "Stack Overflow!\n";
        return;
    }
    arr[++top] = n;
    cout << n << " pushed into stack.\n";
}

// Function to pop an element from the stack
int pop() {
    if (top == -1) {
        cout << "Stack Underflow! Stack is empty.\n";
        return -1;
    }
    cout << arr[top] << " popped from stack.\n";
    return arr[top--];
}

// Function to display elements in the stack
void display() {
    if (top == -1) {
        cout << "Stack is empty.\n";
        return;
    }
    cout << "Stack elements: ";
    for (int i = top; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\nMenu:\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 4);

    return 0;
}
