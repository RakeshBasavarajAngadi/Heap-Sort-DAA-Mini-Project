/* ============================================================
 * Mini Project: Implementation and Analysis of Heap Sort
 * Algorithm   : Heap Sort
 * Author      : [Student Name]  |  USN: [USN]
 * Date        : [DD-MM-YYYY]
 * Description : Program to sort elements using Heap Sort
 * ============================================================ */

/* --- Include necessary header files --- */
#include <stdio.h>
#include <stdlib.h>

/* --- Constants and Macro Definitions --- */
#define MAX_SIZE 100

/* ============================================================
 * Module / Function 1: heapify()
 * Purpose : Maintains the max heap property
 * Input   : Array, heap size, root index
 * Output  : Rearranges elements into max heap
 * ============================================================ */
void heapify(int arr[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int temp;

    /* Check if left child is greater than root */
    if (left < n && arr[left] > arr[largest])
        largest = left;

    /* Check if right child is greater than largest */
    if (right < n && arr[right] > arr[largest])
        largest = right;

    /* Swap root with largest element if needed */
    if (largest != i)
    {
        temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;

        /* Recursively heapify affected subtree */
        heapify(arr, n, largest);
    }
}

/* ============================================================
 * Module / Function 2: heapSort()
 * Purpose : Performs Heap Sort on the array
 * Input   : Array and number of elements
 * Output  : Sorted array in ascending order
 * ============================================================ */
void heapSort(int arr[], int n)
{
    int i, temp;

    /* Step 1: Build Max Heap */
    for (i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    /* Step 2: Extract elements one by one */
    for (i = n - 1; i > 0; i--)
    {
        /* Swap root element with last element */
        temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;

        /* Restore heap property */
        heapify(arr, i, 0);
    }
}

/* ============================================================
 * Module / Function 3: printArray()
 * Purpose : Displays array elements
 * Input   : Array and size
 * Output  : Prints sorted array
 * ============================================================ */
void printArray(int arr[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);

    printf("\n");
}

/* ============================================================
 * Main Function
 * Purpose : Reads input, performs sorting, and displays output
 * ============================================================ */
int main()
{
    int arr[MAX_SIZE];
    int n, i;

    /* Read number of elements */
    printf("Enter number of elements: ");
    scanf("%d", &n);

    /* Read array elements */
    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    /* Call Heap Sort function */
    heapSort(arr, n);

    /* Display sorted array */
    printf("Sorted array:\n");
    printArray(arr, n);

    return 0;
}