#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    cout << "Enter student's name: ";
    cin >> name; // input the name

    int n = name.length();

    // Bubble sort in reverse (Z to A)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (name[j] < name[j + 1]) {
                // swap the characters
                char temp = name[j];
                name[j] = name[j + 1];
                name[j + 1] = temp;
            }
        }
    }

    cout << "Name in reverse alphabetical order: " << name << endl;

    return 0;
}
