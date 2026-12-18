#include "sort.h"

/**
 * swap_ints - swaps two integers in an array
 * @a: first integer
 * @b: second integer
 */
static void swap_ints(int *a, int *b)
{
	int tmp = *a;

	*a = *b;
	*b = tmp;
}

/**
 * lomuto_partition - partitions an array using the Lomuto scheme
 * @array: the array to sort
 * @size: size of the whole array (for printing)
 * @low: index of the first element of the partition
 * @high: index of the last element of the partition (the pivot)
 *
 * Return: the final index of the pivot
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
			{
				swap_ints(&array[i], &array[j]);
				print_array(array, size);
			}
		}
	}
	if (array[i + 1] > array[high])
	{
		swap_ints(&array[i + 1], &array[high]);
		print_array(array, size);
	}
	return (i + 1);
}

/**
 * quick_sort_rec - recursively sorts a partition of the array
 * @array: the array to sort
 * @size: size of the whole array (for printing)
 * @low: index of the first element of the partition
 * @high: index of the last element of the partition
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
 * quick_sort - sorts an array of integers in ascending order
 * using the Quick sort algorithm (Lomuto partition scheme)
 * @array: the array to sort
 * @size: number of elements in @array
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_rec(array, size, 0, (int)size - 1);
}
