#include <iostream>
using namespace std;

// Function to swap two numbers
void swap(float &a, float &b) {
    float temp = a;
    a = b;
    b = temp;
}

// Partition function for Quick Sort
int partition(float arr[], int low, int high) {
    float pivot = arr[high];  // choose last element as pivot
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {  // for ascending order
            i++;
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    return i + 1;
}

// Quick Sort function
void quickSort(float arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    int n;
    cout << "Enter number of persons: ";
    cin >> n;

    float height[n];
    cout << "Enter heights of " << n << " persons: ";
    for (int i = 0; i < n; i++) {
        cin >> height[i];
    }

    quickSort(height, 0, n - 1);

    cout << "\nHeights in ascending order: ";
    for (int i = 0; i < n; i++) {
        cout << height[i] << " ";
    }
    cout << endl;

    return 0;
}
