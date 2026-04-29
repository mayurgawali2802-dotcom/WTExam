#include <iostream>
using namespace std;

void display(int a[], int n);
void insertion_sort(int a[], int n);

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

    insertion_sort(arr, n);

    cout << "\nAfter Insertion Sort, elements are: ";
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

void insertion_sort(int arr[], int n)
{
    int i, j, temp;

    // Computation of insertion sort
    for (i = 1; i < n; i++)
    {
        temp = arr[i];
        j = i - 1;

        while (j >= 0 && arr[j] > temp)
        {
            arr[j + 1] = arr[j]; // Move element forward
            j--;
        }

        arr[j + 1] = temp; // Insert element in proper place

        cout << "Pass " << i << ": ";
        display(arr, n);
    }
}
