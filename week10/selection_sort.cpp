#include <iostream>
using namespace std;

// Sorts the array in ascending order using the Selection Sort algorithm.
void selectionSort(int arr[], int size)
{
    // Move the boundary between the sorted and unsorted portions
    // of the array from left to right.
    for (int i = 0; i < size - 1; i++)
    {
        // Assume the first element in the unsorted portion
        // is the smallest.
        int min_index = i;

        // Search the unsorted portion of the array for a smaller element.
        for (int j = i + 1; j < size; j++)
        {
            // If a smaller element is found, update min_index.
            if (arr[j] < arr[min_index])
            {
                min_index = j;
            }
        }

        // Place the smallest element found at the beginning
        // of the unsorted portion by swapping it with arr[i].
        if (min_index != i)
        {
            int temp = arr[i];
            arr[i] = arr[min_index];
            arr[min_index] = temp;
        }
    }
}

// Prints all elements of the array.
void printArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main()
{
    int numbers[] = {64, 25, 12, 22, 11};
    int size = 5;

    cout << "Original array: ";
    printArray(numbers, size);

    selectionSort(numbers, size);

    cout << "Sorted array: ";
    printArray(numbers, size);

    return 0;
}