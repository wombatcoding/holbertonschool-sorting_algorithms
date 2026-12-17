#include "sort.h"

/**
* selection_sort - sorts an integer array using selection sort
* @array: array to be sorted
* @size: length of array
*/

void selection_sort(int *array, size_t size)
{
	int tmp;
	size_t min;
	size_t arr_trav;
	size_t cur_pos;

	if (array == NULL || size < 2)
		return;

	cur_pos = 0;

	while (cur_pos < size - 1)
	{
		min = cur_pos;
		arr_trav = cur_pos + 1;

		while (arr_trav < size)
		{
			if (array[arr_trav] < array[min])
				min = arr_trav;
			arr_trav++;
		}

		if (min != cur_pos)
		{
			tmp = array[cur_pos];
			array[cur_pos] = array[min];
			array[min] = tmp;
			print_array(array, size);
		}
		cur_pos++;
	}
}
