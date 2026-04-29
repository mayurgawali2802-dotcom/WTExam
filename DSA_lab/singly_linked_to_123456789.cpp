#include <iostream>
using namespace std;

struct Node {
    int digit;
    Node* next;
};

// Function to create linked list from a number
Node* createList(long long num) {
    Node* head = nullptr;
    Node* tail = nullptr;

    string s = to_string(num); // convert number to string for easy digit access
    for (char c : s) {
        Node* newNode = new Node();
        newNode->digit = c - '0';
        newNode->next = nullptr;

        if (head == nullptr)
            head = tail = newNode;
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    return head;
}

// Function to display linked list
void display(Node* head) {
    while (head != nullptr) {
        cout << head->digit;
        head = head->next;
    }
    cout << endl;
}

// Function to convert linked list to number
long long toNumber(Node* head) {
    long long num = 0;
    while (head != nullptr) {
        num = num * 10 + head->digit;
        head = head->next;
    }
    return num;
}

int main() {
    long long num1 = 123456789;
    long long num2 = 987654321;

    Node* head1 = createList(num1);
    Node* head2 = createList(num2);

    cout << "First number (Linked List): ";
    display(head1);

    cout << "Second number (Linked List): ";
    display(head2);

    long long result = toNumber(head1) + toNumber(head2);
    cout << "\nResult (as long integer): " << result << endl;

    return 0;
}
