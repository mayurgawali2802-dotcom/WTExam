#include <iostream>
#define MAX 50 // Maximum size of the queue
using namespace std;

class Queue {
private:
    int queue[MAX];
    int front, rear;

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    // Function to insert a token (Issue a token)
    void insert(int token) {
        if (rear == MAX - 1) {
            cout << "Queue Overflow! Cannot issue more tokens.\n";
            return;
        }
        if (front == -1) {
            front = 0; // Set front to 0 for the first element
        }
        rear++;
        queue[rear] = token;
        cout << "Token number " << token << " issued to the customer.\n";
    }

    // Function to delete a token (Serve a customer)
    void remove() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow! No customers to serve.\n";
            return;
        }
        cout << "Serving customer with token number: " << queue[front] << "\n";
        front++;
        if (front > rear) {
            front = rear = -1; // Reset queue after all elements are served
        }
    }

    // Function to display the tokens in the queue
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is empty.\n";
            return;
        }
        cout << "Tokens in the queue: ";
        for (int i = front; i <= rear; i++) {
            cout << queue[i] << " ";
        }
        cout << endl;
    }
};

// Main function with menu-driven program
int main() {
    Queue q;
    int choice, token = 1;

    do {
        cout << "\nMenu:\n";
        cout << "1. Issue a token\n";
        cout << "2. Serve a customer\n";
        cout << "3. Display token numbers\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                q.insert(token);
                token++; // Increment token for the next customer
                break;

            case 2:
                q.remove();
                break;

            case 3:
                q.display();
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
