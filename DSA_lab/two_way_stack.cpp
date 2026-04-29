#include <iostream>
using namespace std;

#define MAX 50

class TwoWayStack {
private:
    int arr[MAX];
    int top1;  // top for stack 1 (left side)
    int top2;  // top for stack 2 (right side)

public:
    // constructor
    TwoWayStack() {
        top1 = -1;
        top2 = MAX;
    }

    // push in stack 1
    void push1(int value) {
        if (top1 + 1 == top2) {
            cout << "Stack Overflow! Cannot push in Stack 1.\n";
            return;
        }
        arr[++top1] = value;
    }

    // push in stack 2
    void push2(int value) {
        if (top2 - 1 == top1) {
            cout << "Stack Overflow! Cannot push in Stack 2.\n";
            return;
        }
        arr[--top2] = value;
    }

    // pop from stack 1
    void pop1() {
        if (top1 == -1) {
            cout << "Stack Underflow! Stack 1 is empty.\n";
            return;
        }
        cout << "Popped from Stack 1: " << arr[top1--] << endl;
    }

    // pop from stack 2
    void pop2() {
        if (top2 == MAX) {
            cout << "Stack Underflow! Stack 2 is empty.\n";
            return;
        }
        cout << "Popped from Stack 2: " << arr[top2++] << endl;
    }

    // display both stacks
    void display() {
        cout << "\nStack 1 (Left): ";
        if (top1 == -1)
            cout << "Empty";
        else
            for (int i = 0; i <= top1; i++)
                cout << arr[i] << " ";

        cout << "\nStack 2 (Right): ";
        if (top2 == MAX)
            cout << "Empty";
        else
            for (int i = MAX - 1; i >= top2; i--)
                cout << arr[i] << " ";

        cout << endl;
    }
};

// main function
int main() {
    TwoWayStack s;
    int choice, value;

    do {
        cout << "\n--- Two-Way Stack Menu ---\n";
        cout << "1. Push in Stack 1\n";
        cout << "2. Push in Stack 2\n";
        cout << "3. Pop from Stack 1\n";
        cout << "4. Pop from Stack 2\n";
        cout << "5. Display both stacks\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push in Stack 1: ";
                cin >> value;
                s.push1(value);
                break;
            case 2:
                cout << "Enter value to push in Stack 2: ";
                cin >> value;
                s.push2(value);
                break;
            case 3:
                s.pop1();
                break;
            case 4:
                s.pop2();
                break;
            case 5:
                s.display();
                break;
            case 6:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 6);

    return 0;
}
