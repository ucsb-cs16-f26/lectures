#include <iostream>
using namespace std;

// Sorts the array in ascending order using the Bubble Sort algorithm.
void bubbleSort(int a[], int n)
{
    // After each pass, the largest element in the unsorted portion
    // "bubbles up" to its correct position at the end of the array.
    for (int i = n - 1; i > 0; i--)
    {
        // Compare adjacent elements in the unsorted portion.
        for (int j = 0; j < i; j++)
        {
            // If two neighboring elements are out of order,
            // swap them.
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

// Prints all elements of the array.
void printArray(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
}

int main()
{
    int numbers[] = {64, 25, 12, 22, 11};
    int size = 5;

    cout << "Original array: ";
    printArray(numbers, size);

    bubbleSort(numbers, size);

    cout << "Sorted array: ";
    printArray(numbers, size);

    return 0;
}