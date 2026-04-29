#include <iostream>
#include <string>
using namespace std;

// Stack Node using Linked List
struct Node {
    string data;
    Node* next;
};

// Push function
void push(Node*& top, string value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

// Pop function
string pop(Node*& top) {
    if (top == nullptr)
        return "";

    string value = top->data;
    Node* temp = top;
    top = top->next;
    delete temp;
    return value;
}

// Check if operator
bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

int main() {
    string prefix;
    cout << "Enter a valid prefix expression: ";
    cin >> prefix;

    Node* top = nullptr;

    // Traverse prefix expression from right to left
    for (int i = prefix.length() - 1; i >= 0; i--) {
        char c = prefix[i];

        if (isOperator(c)) {
            // Pop two operands
            string op1 = pop(top);
            string op2 = pop(top);

            // Combine into infix form
            string expr = "(" + op1 + c + op2 + ")";
            push(top, expr);
        } else {
            // Operand - push to stack
            string operand(1, c);
            push(top, operand);
        }
    }

    cout << "\nInfix Expression: " << top->data << endl;

    return 0;
}
