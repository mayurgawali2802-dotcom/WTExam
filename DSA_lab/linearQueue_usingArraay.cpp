#include <iostream>
using namespace std;

#define MAX 100

// Structure for Linear Queue
struct Queue {
    int arr[MAX];
    int front, rear;
};

// Initialize queue
void initQueue(Queue &q) {
    q.front = 0;
    q.rear = -1;
}

// Check if queue is empty
bool isEmpty(Queue &q) {
    return q.front > q.rear;
}

// Check if queue is full
bool isFull(Queue &q) {
    return q.rear == MAX - 1;
}

// Enqueue element
void enqueue(Queue &q, int value) {
    if (isFull(q)) {
        cout << "Queue Overflow!" << endl;
        return;
    }
    q.arr[++q.rear] = value;
}

// Dequeue element
int dequeue(Queue &q) {
    if (isEmpty(q)) {
        cout << "Queue Underflow!" << endl;
        return -1;
    }
    return q.arr[q.front++];
}

// Function to sort the elements using simple bubble sort
void sortQueue(Queue &q) {
    for (int i = q.front; i <= q.rear; i++) {
        for (int j = q.front; j < q.rear - (i - q.front); j++) {
            if (q.arr[j] > q.arr[j + 1]) {
                int temp = q.arr[j];
                q.arr[j] = q.arr[j + 1];
                q.arr[j + 1] = temp;
            }
        }
    }
}

// Display queue elements
void display(Queue &q) {
    if (isEmpty(q)) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Sorted Queue elements: ";
    for (int i = q.front; i <= q.rear; i++) {
        cout << q.arr[i] << " ";
    }
    cout << endl;
}

int main() {
    Queue q;
    initQueue(q);

    int n, value;
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> value;
        enqueue(q, value);
    }

    sortQueue(q);
    display(q);

    return 0;
}
