#include <iostream> 
using namespace std; 
 
int partition(int arr[], int low, int high) { 
    int pivot = arr[high]; 
    int i = (low - 1); 
    for (int j = low; j < high; j++) { 
        if (arr[j] <= pivot) { 
            i++; 
            swap(arr[i], arr[j]); 
        } 
    } 
    swap(arr[i + 1], arr[high]); 
    return (i + 1); 
} 
 
void quickSort(int arr[], int low, int high) { 
    if (low < high) { 
        int pi = partition(arr, low, high); 
        quickSort(arr, low, pi - 1); 
        quickSort(arr, pi + 1, high); 
    } 
} 
 
void merge(int arr[], int left, int mid, int right) { 
    int n1 = mid - left + 1; 
    int n2 = right - mid; 
    int L[50], R[50]; 
 
    for (int i = 0; i < n1; i++) 
        L[i] = arr[left + i]; 
    for (int j = 0; j < n2; j++) 
        R[j] = arr[mid + 1 + j]; 
 
    int i = 0, j = 0, k = left; 
    while (i < n1 && j < n2) { 
        if (L[i] <= R[j]) arr[k++] = L[i++]; 
        else arr[k++] = R[j++]; 
    } 
    while (i < n1) arr[k++] = L[i++]; 
    while (j < n2) arr[k++] = R[j++]; 
} 
 
void mergeSort(int arr[], int left, int right) { 
    if (left < right) { 
        int mid = (left + right) / 2; 
        mergeSort(arr, left, mid); 
        mergeSort(arr, mid + 1, right); 
        merge(arr, left, mid, right); 
    } 
} 
 
int main() { 
    int n, choice; 
    int arr[50];   
 
    cout << "Enter number of elements: "; 
    cin >> n; 
 
    cout << "Enter elements:" << endl; 
    for (int i = 0; i < n; i++) cin >> arr[i]; 
 
    cout << "\nMenu:\n1. Quick Sort\n2. Merge Sort\nChoice: "; 
    cin >> choice; 
 
    if (choice == 1) { 
        quickSort(arr, 0, n - 1); 
        cout << "Sorted (Quick Sort):" << endl; 
    } else if (choice == 2) { 
        mergeSort(arr, 0, n - 1); 
        cout << "Sorted (Merge Sort):" << endl; 
    } else { 
        cout << "Invalid choice!" << endl; 
        return 0; 
    } 
 
    for (int i = 0; i < n; i++) cout << arr[i] << " "; 
    cout << endl; 
 
    return 0; 
} 