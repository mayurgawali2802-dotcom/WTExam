#include <iostream>
using namespace std;

void display(int a[], int n);
void selection_sort(int a[], int n);

int main()
{
    int n, i;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    for (i = 0; i < n; i++)
    {
        cout << "Enter Element: ";
        cin >> arr[i];
    }

    selection_sort(arr, n);

    cout << "\nAfter Selection Sort, elements are: ";
    display(arr, n);

    return 0;
}

void display(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

void selection_sort(int arr[], int n)
{
    int i, j, temp, loc;

    for (i = 0; i < n - 1; i++)
    {
        int min = arr[i];
        loc = i; // Initialize loc with current index

        for (j = i + 1; j < n; j++)
        {
            if (min > arr[j])
            {
                min = arr[j];
                loc = j;
            }
        }

        // Swap the found minimum element with the first element
        temp = arr[i];
        arr[i] = arr[loc];
        arr[loc] = temp;

        cout << "Pass " << (i + 1) << ": ";
        display(arr, n);
    }
}
