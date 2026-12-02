#include <iostream>
using namespace std;

// Sorts the array in ascending order using the Insertion Sort algorithm.
void insertionSort(int a[], int size)
{
    // Start with the second element, since the first element
    // by itself is already considered sorted.
    for (int i = 1; i < size; i++)
    {
        // Store the element that we want to insert into
        // the sorted portion of the array.
        int elemToInsert = a[i];

        // Start comparing with elements to the left.
        int j = i - 1;

        // Shift all elements that are greater than
        // elemToInsert one position to the right.
        while (j >= 0 && a[j] > elemToInsert)
        {
            a[j + 1] = a[j];
            j--;
        }

        // Insert the element into its correct position
        // within the sorted portion of the array.
        a[j + 1] = elemToInsert;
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

    insertionSort(numbers, size);

    cout << "Sorted array: ";
    printArray(numbers, size);

    return 0;
}