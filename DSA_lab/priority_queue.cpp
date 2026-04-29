#include <iostream>
using namespace std;

// Node class for each element in the priority queue
class Node {
public:
    int data;       // Data of the node
    int priority;   // Priority of the node
    Node* next;     // Pointer to the next node

    // Constructor to initialize a new node
    Node(int d, int p) {
        data = d;
        priority = p;
        next = nullptr;
    }
};

// Priority Queue class using linked list
class PriorityQueue {
private:
    Node* front; // Front pointer of the priority queue

public:
    // Constructor
    PriorityQueue() {
        front = nullptr;
    }

    // Function to insert a node into the priority queue
    void insert(int data, int priority) {
        Node* newNode = new Node(data, priority);

        // If queue is empty or new node has higher priority (smaller number)
        if (front == nullptr || priority < front->priority) {
            newNode->next = front;
            front = newNode;
        } else {
            Node* temp = front;

            // Traverse to find correct position for new node
            while (temp->next != nullptr && temp->next->priority <= priority) {
                temp = temp->next;
            }

            // Insert the new node in its correct position
            newNode->next = temp->next;
            temp->next = newNode;
        }

        cout << "Inserted element " << data << " with priority " << priority << "\n";
    }

    // Function to delete the highest priority element (dequeue)
    void deleteHighestPriority() {
        if (front == nullptr) {
            cout << "Queue Underflow! No elements to delete.\n";
            return;
        }

        // Remove the front node (highest priority)
        Node* temp = front;
        front = front->next;

        cout << "Deleted element " << temp->data << " with priority " << temp->priority << "\n";
        delete temp; // Free memory
    }

    // Function to display all elements in the priority queue
    void display() {
        if (front == nullptr) {
            cout << "Queue is empty.\n";
            return;
        }

        Node* temp = front;
        cout << "Priority Queue elements:\n";

        while (temp != nullptr) {
            cout << "Data: " << temp->data << " | Priority: " << temp->priority << "\n";
            temp = temp->next;
        }
    }
};

// Main function with menu-driven interface
int main() {
    PriorityQueue pq;
    int choice, data, priority;

    do {
        cout << "\nMenu:\n";
        cout << "1. Insert an element\n";
        cout << "2. Delete highest priority element\n";
        cout << "3. Display the queue\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter data: ";
                cin >> data;
                cout << "Enter priority: ";
                cin >> priority;
                pq.insert(data, priority);
                break;

            case 2:
                pq.deleteHighestPriority();
                break;

            case 3:
                pq.display();
                break;

            case 4:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
