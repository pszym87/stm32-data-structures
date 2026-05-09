/*
 * priority_queue.c
 *
 *  Created on: 4 maj 2026
 *      Author: pszymanski
 */

#include <priority_queue.h>

void pq_init(struct Pq_Node* head)
{
    head->next = head;
}

void pq_push(struct Pq_Node* head, struct Pq_Node* node, bool (*compare_fn)(struct Pq_Node*, struct Pq_Node*))
{
    if(head == head->next)
    {
        head->next = node;
        return;
    }

    if(compare_fn(head, node))
    {
        struct Pq_Node* tmp = head;
        head = node;
        head->next = tmp;
        return;
    }

    struct Pq_Node* current = head;

    while(current->next != head && !compare_fn(current->next, node))
    {
        current = current->next;
    }

    struct Pq_Node* tmp = current->next;
    current->next = node;
    node->next = tmp;
}

bool pq_is_empty(struct Pq_Node* head)
{
    return head == head->next;
}

struct Pq_Node* pq_top(struct Pq_Node* head)
{
    return head->next;
}

void pq_pop(struct Pq_Node* head)
{
    head->next = head->next->next;
}

void pq_destroy(struct Pq_Node* node, void (*destroy_fn)(struct Pq_Node*))
{
	destroy_fn(node);
}



