#include <iostream>
using namespace std;

// Node structure
struct Node {
    string name;
    int priority;  // 3 = Emergency, 2 = Appointment, 1 = Routine
    Node* next;
};

// Priority Queue class
class PriorityQueue {
private:
    Node* front;

public:
    PriorityQueue() {
        front = NULL;
    }

    void enqueue(string patientName, int p) {
        Node* temp = new Node();
        temp->name = patientName;
        temp->priority = p;
        temp->next = NULL;

        // If queue is empty or new node has higher priority
        if (front == NULL || p > front->priority) {
            temp->next = front;
            front = temp;
        } else {
            Node* ptr = front;
            while (ptr->next != NULL && ptr->next->priority >= p)
                ptr = ptr->next;
            temp->next = ptr->next;
            ptr->next = temp;
        }
        cout << patientName << " added to the queue with priority " << p << ".\n";
    }

    void dequeue() {
        if (front == NULL) {
            cout << "Queue is empty!\n";
            return;
        }
        cout << "Patient " << front->name << " treated (Priority " << front->priority << ").\n";
        Node* temp = front;
        front = front->next;
        delete temp;
    }

    void display() {
        if (front == NULL) {
            cout << "No patients in queue.\n";
            return;
        }
        cout << "\nPatients in queue:\n";
        Node* ptr = front;
        while (ptr != NULL) {
            cout << ptr->name << " (Priority " << ptr->priority << ")\n";
            ptr = ptr->next;
        }
    }
};

// main function
int main() {
    PriorityQueue pq;
    int choice, p;
    string name;

    do {
        cout << "\n--- Hospital Priority Queue ---\n";
        cout << "1. Add Patient\n2. Treat Patient\n3. Display Queue\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter patient name: ";
                cin >> name;
                cout << "Enter priority (3=Emergency, 2=Appointment, 1=Routine): ";
                cin >> p;
                pq.enqueue(name, p);
                break;
            case 2:
                pq.dequeue();
                break;
            case 3:
                pq.display();
                break;
            case 4:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 4);

    return 0;
}
