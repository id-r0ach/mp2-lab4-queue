#include "pch.h"
#include "../mp2-lab4-queue/queue.h"

TEST(Queue, DefaultConstructorCreatesEmptyQueue) {
	Queue<int> q;
	EXPECT_EQ(q.get_size(), 0);
}

TEST(Queue, ParameterizedConstructorCreatesEmptyQueue) {
	Queue<int> q(5);
	EXPECT_EQ(q.get_size(), 0);
}

TEST(Queue, PushDoesNotThrowWhenNotFull) {
	Queue<int> q;
	EXPECT_NO_THROW(q.push(1));
}

TEST(Queue, PopReturnsPushedElement) {
	Queue<int> q;
	int k;
	EXPECT_NO_THROW(q.push(1));
	EXPECT_NO_THROW(k = q.pop());
	EXPECT_EQ(k, 1);
}

TEST(Queue, PopThrowsWhenEmpty) {
	Queue<int> q;
	EXPECT_ANY_THROW(q.pop());
}

TEST(Queue, PushThrowsWhenFull) {
	Queue<int> q(2);
	EXPECT_NO_THROW(q.push(1));
	EXPECT_NO_THROW(q.push(2));
	EXPECT_ANY_THROW(q.push(3));
}

TEST(Queue, IsEmptyReturnsTrueForNewQueue) {
	Queue<int> q;
	EXPECT_TRUE(q.is_empty());
}

TEST(Queue, IsFullReturnsTrueWhenCapacityReached) {
	Queue<int> q(2);
	q.push(1);
	q.push(2);
	EXPECT_TRUE(q.is_full());
}

TEST(Queue, GetSizeReturnsElementCount) {
	Queue<int> q;
	q.push(1);
	q.push(2);
	q.push(3);
	EXPECT_EQ(q.get_size(), 3);
}

TEST(Queue, BackReturnsLastPushedElement) {
	Queue<int> q;
	q.push(1);
	q.push(2);
	q.push(3);
	EXPECT_EQ(q.back(), 3);
}

TEST(Queue, FrontReturnsFirstPushedElement) {
	Queue<int> q;
	q.push(1);
	q.push(2);
	q.push(3);
	EXPECT_EQ(q.front(), 1);
}

TEST(Queue, BackThrowsWhenEmpty) {
	Queue<int> q;
	EXPECT_ANY_THROW(q.back());
}

TEST(Queue, FrontThrowsWhenEmpty) {
	Queue<int> q;
	EXPECT_ANY_THROW(q.front());
}

TEST(Queue, CopyConstructorDoesNotThrow) {
	Queue<int> q1;
	q1.push(1);
	q1.push(2);
	q1.push(3);
	EXPECT_NO_THROW(Queue<int> q2(q1));
}

TEST(Queue, CopyConstructorPreservesElementsOrder) {
	Queue<int> q1;
	q1.push(1);
	q1.push(2);
	q1.push(3);
	Queue<int> q2(q1);
	EXPECT_EQ(q1.pop(), q2.pop());
	EXPECT_EQ(q1.pop(), q2.pop());
	EXPECT_EQ(q1.pop(), q2.pop());
}

TEST(Queue, AssignmentOperatorDoesNotThrow) {
	Queue<int> q1, q2;
	q1.push(1);
	q1.push(2);
	q1.push(3);
	EXPECT_NO_THROW(q2 = q1);
}

TEST(Queue, AssignmentOperatorPreservesElementsOrder) {
	Queue<int> q1, q2;
	q1.push(1);
	q1.push(2);
	q1.push(3);
	q2 = q1;
	EXPECT_EQ(q1.pop(), q2.pop());
	EXPECT_EQ(q1.pop(), q2.pop());
	EXPECT_EQ(q1.pop(), q2.pop());
}

TEST(Queue, WrapAroundPushAndPop) {
	Queue<int> q(3);
	q.push(1);
	q.push(2);
	q.push(3);
	q.pop(); // head на 1
	q.pop(); // head на 2
	q.push(4); // tail на 0
	q.push(5); // tail на 1
	EXPECT_EQ(q.pop(), 3);
	EXPECT_EQ(q.pop(), 4);
	EXPECT_EQ(q.pop(), 5);
}

TEST(Queue, WrapAroundCopyPreservesOrder) {
	Queue<int> q1(3);
	q1.push(1);
	q1.push(2);
	q1.push(3);
	q1.pop(); // head на 1
	q1.push(4); // tail на 0
	Queue<int> q2(q1);
	EXPECT_EQ(q2.pop(), 2);
	EXPECT_EQ(q2.pop(), 3);
	EXPECT_EQ(q2.pop(), 4);
}