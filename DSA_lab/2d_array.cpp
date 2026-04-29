#include <iostream> 
#include <string> 
#include <algorithm> 
using namespace std; 
// Function to perform linear search 
int linear_search(string arr[], int n, const string & key) { 
for (int i = 0; i < n; i++) { 
if (arr[i] == key) { 
return i; 
} 
} 
return -1; // Not found 
} 
// Function to perform insertion sort 
void insertion_sort(string arr[], int n) { 
for (int i = 1; i < n; i++) { 
string key = arr[i]; 
int j = i - 1; 
while (j >= 0 && arr[j] > key) { 
arr[j + 1] = arr[j]; 
j--; 
} 
arr[j + 1] = key; 
} 
} 
// Function to perform binary search 
int binary_search(const string arr[], int low, int high, const string& key) { 
while (low <= high) { 
int mid = low + (high - low) / 2; 
if (arr[mid] == key) { 
return mid; 
} else if (arr[mid] < key) { 
low = mid + 1; 
} else { 
high = mid - 1; 
} 
} 
return -1; // Not found 
} 
// Function to print array 
void print_array(const string arr[], int n) { 
for (int i = 0; i < n; i++) { 
cout << arr[i] << " "; 
} 
cout << endl; 
} 
int main() { 
int n; 
cout << "Enter the number of students: "; 
cin >> n; 
cin.ignore(); // Ignore leftover newline character from input buffer 
string* names = new string[n]; 
for (int i = 0; i < n; i++) { 
cout << "Enter name of student " << i + 1 << ": "; 
getline(cin, names[i]); 
} 
while (true) { 
int choice; 
cout << "\nMenu:\n"; 
cout << "1. Linear Search\n"; 
cout << "2. Insertion Sort\n"; 
cout << "3. Binary Search\n"; 
cout << "4. Exit\n"; 
cout << "Enter your choice: "; 
cin >> choice; 
cin.ignore(); // Ignore leftover newline character from input buffer 
switch (choice) { 
case 1: { 
string key; 
cout << "Enter name to search: "; 
getline(cin, key); 
int index = linear_search(names, n, key); 
if (index != -1) { 
cout << "Name found at index " << index << endl; 
} else { 
cout << "Name not found" << endl; 
} 
break; 
} 
case 2: 
insertion_sort(names, n); 
cout << "Names sorted using Insertion Sort: "; 
print_array(names, n); 
break; 
case 3: { 
string key; 
cout << "Enter name to search: "; 
getline(cin, key); 
// Make sure the array is sorted before performing binary search 
insertion_sort(names, n); 
int index = binary_search(names, 0, n - 1, key); 
if (index != -1) { 
cout << "Name found at index " << index << endl; 
} else { 
cout << "Name not found" << endl; 
} 
break; 
} 
case 4: 
delete[] names; 
return 0; 
default: 
cout << "Invalid choice! Please try again." << endl; 
} 
} 
}