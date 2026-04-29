#include <iostream>
#include <string>
using namespace std;

// Node structure for stack
struct Node {
    string data;
    Node* next;
};

// Push a value onto the stack
void push(Node*& top, string value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

// Pop a value from the stack
string pop(Node*& top) {
    if (top == NULL) {
        cout << "Stack Underflow!" << endl;
        return "";
    }
    string value = top->data;
    Node* temp = top;
    top = top->next;
    delete temp;
    return value;
}

// Function to check if a character is operator
bool isOperator(char ch) {
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/');
}

// Function to convert postfix to infix
string postfixToInfix(string postfix) {
    Node* top = NULL;

    for (int i = 0; i < postfix.length(); i++) {
        char ch = postfix[i];

        if (isalnum(ch)) {
            string op(1, ch);
            push(top, op); // push operand
        } else if (isOperator(ch)) {
            string op2 = pop(top);
            string op1 = pop(top);
            string expr = "(" + op1 + ch + op2 + ")";
            push(top, expr);
        }
    }

    return pop(top);
}

int main() {
    string postfix;

    cout << "Enter a valid postfix expression: ";
    cin >> postfix;

    string infix = postfixToInfix(postfix);

    cout << "Infix expression: " << infix << endl;

    return 0;
}
