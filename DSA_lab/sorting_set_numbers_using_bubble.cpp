#include <iostream>
using namespace std;

#define MAX 100

// Stack structure using array
struct Stack {
    int arr[MAX];
    int top;
};

// Initialize the stack
void initStack(Stack &s) {
    s.top = -1;
}

// Push element onto stack
void push(Stack &s, int value) {
    if (s.top == MAX - 1) {
        cout << "Stack Overflow!" << endl;
        return;
    }
    s.arr[++s.top] = value;
}

// Pop element from stack
int pop(Stack &s) {
    if (s.top == -1) {
        cout << "Stack Underflow!" << endl;
        return -1;
    }
    return s.arr[s.top--];
}

// Function to perform Bubble Sort on stack elements
void bubbleSort(Stack &s) {
    for (int i = 0; i <= s.top; i++) {
        for (int j = 0; j < s.top - i; j++) {
            if (s.arr[j] > s.arr[j + 1]) {
                int temp = s.arr[j];
                s.arr[j] = s.arr[j + 1];
                s.arr[j + 1] = temp;
            }
        }
    }
}

// Display stack elements
void display(Stack &s) {
    cout << "Sorted numbers (ascending order): ";
    for (int i = 0; i <= s.top; i++) {
        cout << s.arr[i] << " ";
    }
    cout << endl;
}

int main() {
    Stack s;
    initStack(s);

    int n, num;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> num;
        push(s, num);
    }

    // Sort the numbers using Bubble Sort
    bubbleSort(s);

    // Display sorted stack
    display(s);

    return 0;
}
