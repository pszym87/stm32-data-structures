#include <gtest/gtest.h>
#include <stdbool.h>

extern "C"
{
    #include "../Inc/priority_queue.h"
}

class PriorityQueueTest : public ::testing::Test
{
protected:

    struct Pq_Node head;
    struct Pq_Node node_10_prio;
    struct Pq_Node node_20_prio;
    struct Pq_Node node_20_prio_2;
    struct Pq_Node node_40_prio;

    void SetUp() override
    {
        pq_init(&head);
        pq_init_node(&head, &node_10_prio);
        pq_init_node(&head, &node_20_prio);
        pq_init_node(&head, &node_20_prio_2);
        pq_init_node(&head, &node_40_prio);
    }

    void TearDown() override
    {
    }
};


bool cmp_greater_priority(struct Pq_Node*, struct Pq_Node*)
{
    return true;
}

bool cmp_lesser_priority(struct Pq_Node*, struct Pq_Node*)
{
    return true;
}

TEST_F(PriorityQueueTest, AddOneElementToQueue)
{
    pq_push(&head, &node_40_prio, cmp_lesser_priority);
    ASSERT_EQ(head.next, &node_40_prio);
    ASSERT_EQ(node_40_prio.next, &head);
}

TEST_F(PriorityQueueTest, AddTwoElementsToQueue)
{
    pq_push(&head, &node_40_prio, cmp_greater_priority);
    pq_push(&head, &node_20_prio, cmp_greater_priority);
    ASSERT_EQ(head.next, &node_20_prio);
    ASSERT_EQ(head.next->next, &node_40_prio);
    ASSERT_EQ(head.next->next->next, &head);
}

TEST_F(PriorityQueueTest, PopElementFromQueue)
{
    pq_push(&head, &node_40_prio, cmp_greater_priority);
    pq_push(&head, &node_20_prio, cmp_greater_priority);
    pq_pop(&head);

    ASSERT_EQ(head.next, &node_40_prio);
    ASSERT_EQ(head.next->next, &head);
}
