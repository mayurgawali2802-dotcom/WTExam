#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;

    cout << "Enter number of cities: ";
    cin >> n;

    string cities[50]; // assuming max 50 cities

    cout << "Enter names of " << n << " cities:\n";
    for (int i = 0; i < n; i++) {
        cin >> cities[i];
    }

    // Selection Sort Algorithm
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (cities[j] < cities[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the found minimum element with the first element
        string temp = cities[i];
        cities[i] = cities[minIndex];
        cities[minIndex] = temp;
    }

    cout << "\nCities in alphabetical order:\n";
    for (int i = 0; i < n; i++) {
        cout << cities[i] << endl;
    }

    return 0;
}
