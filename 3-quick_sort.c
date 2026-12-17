#include "sort.h"

/**
* lomuto_partition - Partitions an array using Lomuto scheme
* @array: Array to partition
* @start_index: First index of the partition
* @end_index: Last index of the partition
* @array_size: Total size of the array
*
* Return: Final position of the pivot
*/

static size_t lomuto_partition(int *array, size_t start_index,
			size_t end_index, size_t array_size)
{
	int pivot_value;
	int temporary_value;
	size_t smaller_value_index;
	size_t current_index;

	pivot_value = array[end_index];
	smaller_value_index = start_index;
	current_index = start_index;

	while (current_index < end_index)
	{
		if (array[current_index] <= pivot_value)
		{
			if (smaller_value_index != current_index)
			{
				temporary_value = array[smaller_value_index];
				array[smaller_value_index] =
					array[current_index];
				array[current_index] = temporary_value;
				print_array(array, array_size);
			}
			smaller_value_index++;
		}
		current_index++;
	}

	if (smaller_value_index != end_index)
	{
		temporary_value = array[smaller_value_index];
		array[smaller_value_index] = array[end_index];
		array[end_index] = temporary_value;
		print_array(array, array_size);
	}

	return (smaller_value_index);
}

/**
* quick_sort_recursive - Sorts array partitions recursively
* @array: Array to sort
* @start_index: First index of the partition
* @end_index: Last index of the partition
* @array_size: Total size of the array
*/

static void quick_sort_recursive(int *array, size_t start_index,
			size_t end_index, size_t array_size)
{
	size_t pivot_index;

	if (start_index < end_index)
	{
		pivot_index = lomuto_partition(array, start_index,
				end_index, array_size);

		if (pivot_index > start_index)
		{
			quick_sort_recursive(array, start_index,
				pivot_index - 1, array_size);
		}

		if (pivot_index < end_index)
		{
			quick_sort_recursive(array, pivot_index + 1,
					end_index, array_size);
		}
	}
}

/**
* quick_sort - Sorts an array using Quick Sort
* @array: Array to sort
* @size: Number of elements in the array
*/

void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;

	quick_sort_recursive(array, 0, size - 1, size);
}
