#include <iostream>
using namespace std;

// Function to swap two elements
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Partition function (for descending order)
int partition(int arr[], int low, int high) {
    int pivot = arr[high];  // choosing the last element as pivot
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] > pivot) {  // '>' for descending order
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

// QuickSort function
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    int grades[n];
    cout << "Enter " << n << " student grades: ";
    for (int i = 0; i < n; i++) {
        cin >> grades[i];
    }

    quickSort(grades, 0, n - 1);

    cout << "\nGrades in descending order: ";
    for (int i = 0; i < n; i++) {
        cout << grades[i] << " ";
    }
    cout << endl;

    return 0;
}
