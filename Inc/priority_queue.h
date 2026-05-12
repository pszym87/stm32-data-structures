/*
 * priority_queue.h
 *
 *  Created on: 4 maj 2026
 *      Author: pszymanski
 */

#ifndef INC_PRIORITY_QUEUE_H_
#define INC_PRIORITY_QUEUE_H_

#include <stdbool.h>
#include <stddef.h>

#define QUEUE_ENTRY(PTR, TYPE, MEMB) \
    ((TYPE*)((char*)PTR - offsetof(TYPE, MEMB)))

struct Pq_Node
{
    struct Pq_Node* next;
};

void pq_init(struct Pq_Node* head);
void pq_init_node(struct Pq_Node* head, struct Pq_Node* node);
void pq_push(struct Pq_Node* head, struct Pq_Node* node, bool (*)(struct Pq_Node*, struct Pq_Node*));
struct Pq_Node* pq_top(struct Pq_Node* pq);
void pq_pop(struct Pq_Node* pq);
void pq_destroy(struct Pq_Node* pq, void (*)(struct Pq_Node*));

#endif /* INC_PRIORITY_QUEUE_H_ */
