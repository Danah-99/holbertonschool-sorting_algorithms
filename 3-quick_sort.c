#include "sort.h"

/**
 * swap_ints - swaps two integers in an array and prints the array
 * @array: the array
 * @size: size of the array
 * @a: index of the first integer
 * @b: index of the second integer
 */
static void swap_ints(int *array, size_t size, int a, int b)
{
	int tmp;

	tmp = array[a];
	array[a] = array[b];
	array[b] = tmp;
	print_array(array, size);
}

/**
 * lomuto_partition - partitions the array using the last element as pivot
 * @array: the array
 * @size: size of the array
 * @low: starting index of the partition
 * @high: ending index of the partition (pivot)
 *
 * Return: final index of the pivot
 */
static int lomuto_partition(int *array, size_t size, int low, int high)
{
	int pivot = array[high];
	int i = low - 1, j;

	for (j = low; j < high; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j)
				swap_ints(array, size, i, j);
		}
	}
	if (array[i + 1] > pivot)
		swap_ints(array, size, i + 1, high);
	return (i + 1);
}

/**
 * quick_sort_rec - sorts a partition of the array recursively
 * @array: the array
 * @size: size of the array
 * @low: starting index
 * @high: ending index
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
 * quick_sort - sorts an array of integers using quick sort
 * @array: the array to sort
 * @size: number of elements in the array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	quick_sort_rec(array, size, 0, (int)size - 1);
}
