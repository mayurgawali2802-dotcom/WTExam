#include <iostream>
#include <string>
using namespace std;

// Function to reverse a string
string reverseString(string str) {
    string rev = "";
    for (int i = str.length() - 1; i >= 0; i--) {
        rev += str[i];
    }
    return rev;
}

// Insertion sort based on reversed spelling
void insertionSort(string names[], int n) {
    for (int i = 1; i < n; i++) {
        string key = names[i];
        string keyRev = reverseString(key);
        int j = i - 1;

        while (j >= 0 && reverseString(names[j]) > keyRev) {
            names[j + 1] = names[j];
            j--;
        }
        names[j + 1] = key;
    }
}

int main() {
    int n;
    cout << "Enter number of names: ";
    cin >> n;

    string names[n];
    cout << "Enter " << n << " names:\n";
    for (int i = 0; i < n; i++) {
        cin >> names[i];
    }

    insertionSort(names, n);

    cout << "\nNames sorted by their reverse spelling:\n";
    for (int i = 0; i < n; i++) {
        cout << names[i] << "  -->  " << reverseString(names[i]) << endl;
    }

    return 0;
}
