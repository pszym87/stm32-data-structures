#include <gtest/gtest.h>
#include <stdbool.h>

extern "C"
{
    #include "../Inc/priority_queue.h"
}

class PriorityQueueTest : public ::testing::Test
{
protected:

    //priority_queue_t queue;

    void SetUp() override
    {
        //priority_queue_init(&queue);
    }

    void TearDown() override
    {
    }
};

bool cmp(struct Pq_Node*, struct Pq_Node*)
{
    return true;
}

TEST_F(PriorityQueueTest, AddOneElementToQueue)
{
    struct Pq_Node head = {&head};
    struct Pq_Node node;
    pq_push(&head, &node, cmp);
    EXPECT_EQ(head.next, &node);
    EXPECT_EQ(node.next, &head);
}

