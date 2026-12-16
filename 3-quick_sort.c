#include "sort.h"

/**
 * swap_ints - Swaps two integers and prints the array
 * @array: The array
 * @size: Size of the array
 * @a: First integer
 * @b: Second integer
 */
static void swap_ints(int *array, size_t size, int *a, int *b)
{
	int tmp;
if (*a == *b)
		return;
	tmp = *a;
	*a = *b;
	*b = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - Partitions the array using the Lomuto scheme
 * @array: The array
 * @size: Size of the full array (for printing)
 * @low: Start index of the partition
 * @high: End index of the partition (the pivot)
 *
 * Return: Final index of the pivot
 */
static int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1;
	int j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
        if (i != j)
			swap_ints(array, size, &array[i], &array[j]);
		}
	}
        if (i + 1 != high)
	swap_ints(array, size, &array[i + 1], &array[high]);
	return (i + 1);
}

/**
 * quick_sort_rec - Recursively sorts a partition of the array
 * @array: The array
 * @size: Size of the full array (for printing)
 * @low: Start index
 * @high: End index
 */
static void quick_sort_rec(int *array, size_t size, int low, int high)
{
	int p;

	if (low < high)
	{
		p = lomuto_partition(array, size, low, high);
		quick_sort_rec(array, size, low, p - 1);
		quick_sort_rec(array, size, p + 1, high);
	}
}

/**
 * quick_sort - Sorts an array of integers in ascending order
 *              using the Quick sort algorithm (Lomuto partition)
 * @array: The array to sort
 * @size: Number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_rec(array, size, 0, (int)size - 1);
}
