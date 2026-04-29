#include<iostream> 
using namespace std; 
 
int find_max(int arr[], int size){ 
    int max = arr[0]; 
    for (int i = 0; i < size; i++){ 
        if (arr[i] > max){ 
            max = arr[i]; 
        } 
    } 
    return max; 
} 
 
int find_min(int arr[], int size){ 
    int min = arr[0]; 
    for (int i = 0; i < size; i++){ 
        if (arr[i] < min){ 
            min = arr[i]; 
        } 
    } 
    return min; 
} 
int main(){ 
    int n; 
    cout << "Enter the number of elements you want in array:\n "; 
    cin >> n; 
    int numbers[n]; 
    for (int i = 0; i < n; i++){ 
        cout << "Enter the element " << i+1 << ":"; 
        cin >> numbers[i]; 
    } 
     
    for (int i = 0; i < n; i++){ 
        cout << numbers[i] << "  "; 
    } 

    cout << endl << "The maximum element is: " << find_max(numbers, n) << endl; 
    cout << "The minimum element is: " << find_min(numbers, n) << endl; 
    return 0; 
  }