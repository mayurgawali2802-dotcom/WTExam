#include <iostream>
using namespace std;

// Node structure for doubly linked list
struct Node {
    string name;
    int priority;   // 3 - Emergency, 2 - Appointment, 1 - Routine
    Node* next;
    Node* prev;
};

// Function to create new node
Node* createNode(string name, int priority) {
    Node* newNode = new Node();
    newNode->name = name;
    newNode->priority = priority;
    newNode->next = newNode->prev = nullptr;
    return newNode;
}

// Insert patient according to priority (3 > 2 > 1)
void insert(Node*& head, string name, int priority) {
    Node* newNode = createNode(name, priority);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;

    // Insert in decreasing order of priority
    while (temp->next != nullptr && temp->next->priority >= priority) {
        temp = temp->next;
    }

    // Insert before the first node of lower priority
    if (temp == head && head->priority < priority) {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    } else {
        newNode->next = temp->next;
        newNode->prev = temp;
        if (temp->next != nullptr)
            temp->next->prev = newNode;
        temp->next = newNode;
    }
}

// Remove (serve) highest priority patient
void serve(Node*& head) {
    if (head == nullptr) {
        cout << "No patients in queue." << endl;
        return;
    }

    cout << "Serving patient: " << head->name << " (Priority " << head->priority << ")" << endl;

    Node* temp = head;
    head = head->next;
    if (head != nullptr)
        head->prev = nullptr;
    delete temp;
}

// Display all patients in queue
void display(Node* head) {
    if (head == nullptr) {
        cout << "No patients waiting." << endl;
        return;
    }

    cout << "\n--- Hospital Queue ---\n";
    cout << "Priority 3: Emergency | 2: Appointment | 1: Routine\n\n";

    Node* temp = head;
    while (temp != nullptr) {
        cout << "Patient: " << temp->name << "  (Priority: " << temp->priority << ")\n";
        temp = temp->next;
    }
}

int main() {
    Node* head = nullptr;
    int choice, p;
    string name;

    while (true) {
        cout << "\n--- Hospital Priority Queue Menu ---";
        cout << "\n1. Add Patient";
        cout << "\n2. Serve Patient";
        cout << "\n3. Display Queue";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter patient name: ";
                cin >> name;
                cout << "Enter priority (3=Emergency, 2=Appointment, 1=Routine): ";
                cin >> p;
                insert(head, name, p);
                break;
            case 2:
                serve(head);
                break;
            case 3:
                display(head);
                break;
            case 4:
                return 0;
            default:
                cout << "Invalid choice!" << endl;
        }
    }
}
