#include <iostream>
#include <cctype> // for isdigit()
using namespace std;

#define MAX 100

// Stack structure using array
struct Stack {
    int top;
    int arr[MAX];
};

// Initialize stack
void initStack(Stack &s) {
    s.top = -1;
}

// Check if stack is empty
bool isEmpty(Stack &s) {
    return s.top == -1;
}

// Push element
void push(Stack &s, int value) {
    if (s.top == MAX - 1) {
        cout << "Stack Overflow!" << endl;
        return;
    }
    s.arr[++s.top] = value;
}

// Pop element
int pop(Stack &s) {
    if (isEmpty(s)) {
        cout << "Stack Underflow!" << endl;
        return -1;
    }
    return s.arr[s.top--];
}

// Function to check if a character is an operator
bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '%');
}

// Function to check validity of postfix expression
bool isValidPostfix(string expr) {
    Stack s;
    initStack(s);

    for (char c : expr) {
        if (isdigit(c)) {
            // Operand → push to stack
            push(s, c - '0');
        }
        else if (isOperator(c)) {
            // Operator → need at least 2 operands
            if (s.top < 1)
                return false;

            int op2 = pop(s);
            int op1 = pop(s);

            // Push a dummy result (since we only check validity)
            push(s, 0);
        }
        else {
            // Invalid character
            return false;
        }
    }

    // After evaluation, only one element (final result) should remain
    return (s.top == 0);
}

int main() {
    string expr;
    cout << "Enter a postfix expression: ";
    cin >> expr;

    if (isValidPostfix(expr))
        cout << "Valid Postfix Expression" << endl;
    else
        cout << "Invalid Postfix Expression" << endl;

    return 0;
}
