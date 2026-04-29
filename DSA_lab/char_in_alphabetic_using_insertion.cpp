#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;

    cout << "Enter a name: ";
    cin >> name;  // input name (e.g. "mayur")

    // Insertion sort algorithm
    for (int i = 1; i < name.length(); i++) {
        char key = name[i];
        int j = i - 1;

        // Move elements greater than key one position ahead
        while (j >= 0 && name[j] > key) {
            name[j + 1] = name[j];
            j--;
        }
        name[j + 1] = key;
    }

    cout << "Sorted name: " << name << endl;

    return 0;
}
