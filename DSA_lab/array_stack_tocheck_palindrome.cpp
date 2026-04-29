#include <iostream>
#include <cstring>
using namespace std;

#define MAX 100  // Maximum stack size

// Stack structure using array
struct Stack {
    char arr[MAX];
    int top;
};

// Initialize stack
void init(Stack &s) {
    s.top = -1;
}

// Push function
void push(Stack &s, char ch) {
    if (s.top == MAX - 1) {
        cout << "Stack Overflow!" << endl;
        return;
    }
    s.arr[++s.top] = ch;
}

// Pop function
char pop(Stack &s) {
    if (s.top == -1) {
        cout << "Stack Underflow!" << endl;
        return '\0';
    }
    return s.arr[s.top--];
}

// Function to check if string is palindrome
bool isPalindrome(string str) {
    Stack s;
    init(s);

    int len = str.length();

    // Push all characters to stack
    for (int i = 0; i < len; i++) {
        push(s, str[i]);
    }

    // Compare characters while popping
    for (int i = 0; i < len; i++) {
        if (str[i] != pop(s))
            return false;
    }

    return true;
}

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    if (isPalindrome(str))
        cout << "The string is a palindrome." << endl;
    else
        cout << "The string is not a palindrome." << endl;

    return 0;
}
