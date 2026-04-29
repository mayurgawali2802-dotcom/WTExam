#include <iostream>
#include <string>
using namespace std;

#define MAX 100

// Structure for Queue
struct Queue {
    string appName[MAX];
    int execTime[MAX];
    int front, rear;
};

// Initialize Queue
void initQueue(Queue &q) {
    q.front = 0;
    q.rear = -1;
}

// Check if Queue is empty
bool isEmpty(Queue &q) {
    return q.front > q.rear;
}

// Check if Queue is full
bool isFull(Queue &q) {
    return q.rear == MAX - 1;
}

// Enqueue request (application name and execution time)
void enqueue(Queue &q, string name, int time) {
    if (isFull(q)) {
        cout << "Queue Overflow! Cannot add more applications." << endl;
        return;
    }
    q.rear++;
    q.appName[q.rear] = name;
    q.execTime[q.rear] = time;
    cout << "Request added: " << name << " (Execution Time: " << time << " ms)" << endl;
}

// Dequeue (CPU picks next application)
void dequeue(Queue &q) {
    if (isEmpty(q)) {
        cout << "No pending requests!" << endl;
        return;
    }
    cout << "\nCPU executing application: " << q.appName[q.front]
         << " | Execution Time: " << q.execTime[q.front] << " ms" << endl;
    q.front++;
}

// Display pending requests
void display(Queue &q) {
    if (isEmpty(q)) {
        cout << "No pending application requests!" << endl;
        return;
    }

    cout << "\nPending Application Requests:\n";
    for (int i = q.front; i <= q.rear; i++) {
        cout << i - q.front + 1 << ". " << q.appName[i]
             << " (Execution Time: " << q.execTime[i] << " ms)" << endl;
    }
}

int main() {
    Queue q;
    initQueue(q);

    int n;
    cout << "Enter number of application requests: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        string name;
        int time;
        cout << "\nEnter Application Name: ";
        cin >> name;
        cout << "Enter Execution Time (in ms): ";
        cin >> time;
        enqueue(q, name, time);
    }

    cout << "\n--- CPU Execution Simulation ---\n";
    while (!isEmpty(q)) {
        display(q);
        dequeue(q);
    }

    cout << "\nAll applications executed successfully" << endl;

    return 0;
}
