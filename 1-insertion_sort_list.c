#include "sort.h"

/**
 * swap_nodes - Swaps a node with the node before it
 * @list: Double pointer to the head of the list
 * @cur: The node to move one position to the left
 */
void swap_nodes(listint_t **list, listint_t *cur)
{
	listint_t *prev_node = cur->prev;

	prev_node->next = cur->next;
	if (cur->next != NULL)
		cur->next->prev = prev_node;
	cur->prev = prev_node->prev;
	prev_node->prev = cur;
	cur->next = prev_node;
	if (cur->prev != NULL)
		cur->prev->next = cur;
	else
		*list = cur;
}

/**
 * insertion_sort_list - Sorts a doubly linked list in ascending order
 * @list: Double pointer to the head of the list
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *cur, *next_node;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;

	cur = (*list)->next;
	while (cur != NULL)
	{
		next_node = cur->next;
		while (cur->prev != NULL && cur->prev->n > cur->n)
		{
			swap_nodes(list, cur);
			print_list(*list);
		}
		cur = next_node;
	}
}
