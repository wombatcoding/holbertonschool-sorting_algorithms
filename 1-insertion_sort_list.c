#include "sort.h"

/**
* insertion_sort_list - sorts a doubly linked list
* @list: pointer to the head of the linked list
*/

void insertion_sort_list(listint_t **list)
{
	listint_t *current;
	listint_t *prev;
	listint_t *bfr_prev;
	listint_t *next;
	listint_t *aftr_next;

	if (list == NULL || *list == NULL)
		return;

	current = (*list)->next;

	while (current != NULL)
	{
		aftr_next = current->next;
		while (current->prev != NULL && current->n < current->prev->n)
		{
			prev = current->prev;
			next = current->next;
			bfr_prev = prev->prev;

			current->prev = bfr_prev;
			current->next = prev;

			prev->prev = current;
			prev->next = next;

			if (bfr_prev != NULL)
				bfr_prev->next = current;
			else
				*list = current;

			if (next != NULL)
				next->prev = prev;

			print_list(*list);
		}
		current = aftr_next;
	}
}
