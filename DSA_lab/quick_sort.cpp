#include <iostream>
using namespace std;

void display(int a[], int n);
void quick_sort(int a[], int low, int high);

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

    quick_sort(arr, 0, n - 1);

    cout << "\nAfter Quick Sort, elements are: ";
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

void quick_sort(int arr[], int low, int high)
{
    int pivot, i, j, temp;

    if (low < high)
    {
        pivot = low;
        i = low;
        j = high;

        while (i < j)
        {
            while (arr[i] <= arr[pivot] && i < high)
                i++;

            while (arr[j] > arr[pivot])
                j--;

            if (i < j)
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }

        temp = arr[pivot];
        arr[pivot] = arr[j];
        arr[j] = temp;

        cout << "Pivot placed at index " << j << ": ";
        display(arr, high - low + 1);

        quick_sort(arr, low, j - 1);
        quick_sort(arr, j + 1, high);
    }
}
