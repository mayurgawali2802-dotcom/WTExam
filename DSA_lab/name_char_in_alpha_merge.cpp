#include <iostream>
#include <string>
using namespace std;

// Function to merge two halves
void merge(char arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    char L[n1], R[n2];

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k++] = L[i++];
        } else {
            arr[k++] = R[j++];
        }
    }

    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

// Recursive Merge Sort function
void mergeSort(char arr[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);
        merge(arr, left, mid, right);
    }
}

int main() {
    string name;

    cout << "Enter a person's name: ";
    cin >> name;

    int n = name.length();
    char arr[n];

    // Copy characters of name into char array
    for (int i = 0; i < n; i++)
        arr[i] = name[i];

    // Sort using merge sort
    mergeSort(arr, 0, n - 1);

    cout << "\nName after sorting characters in alphabetical order: ";
    for (int i = 0; i < n; i++)
        cout << arr[i];
    cout << endl;

    return 0;
}
