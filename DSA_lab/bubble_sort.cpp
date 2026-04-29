#include <iostream>
using namespace std;

void display(int a[], int n);
void bubble_sort(int a[], int n);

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

    bubble_sort(arr, n);

    cout << "\nAfter Bubble Sort, elements are: ";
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

void bubble_sort(int arr[], int n)
{
    int i, j, temp;
    for (i = 1; i <= n - 1; i++) // Pass
    {
        for (j = 0; j < n - i; j++) // Elements
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
        cout << "Pass " << i << ": ";
        display(arr, n);
    }
}
