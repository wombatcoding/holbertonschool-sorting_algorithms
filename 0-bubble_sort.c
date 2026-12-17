#include "sort.h"

/**
* bubble_sort - sorts an integer array in ascending order
* @array: array to be sorted
* @size: size of array
*/

void bubble_sort(int *array, size_t size)
{
	size_t i = 0;
	int tmp;
	size_t unsorted;
	int swapped;

	if (array == NULL || size < 2)
		return;

	unsorted = size;

	while (unsorted > 1)
	{
		i = 0;
		swapped = 0;

		while (i < unsorted - 1)
		{
			if (array[i] > array[i + 1])
			{
				tmp = array[i];
				array[i] = array[i + 1];
				array[i + 1] = tmp;
				print_array(array, size);
				swapped = 1;
			}
			i++;
		}

		if (swapped == 0)
			break;
		unsorted--;
	}
}
