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

TEST(Queue, ConstructorThrowsOnNegativeSize) {
	EXPECT_ANY_THROW(Queue<int> q(-5));
}

TEST(Queue, ConstructorThrowsOnZeroSize) {
	EXPECT_ANY_THROW(Queue<int> q(0));
}

TEST(Queue, SingleElementQueueWorksCorrectly) {
	Queue<int> q(1);
	q.push(42);
	EXPECT_TRUE(q.is_full());
	EXPECT_EQ(q.get_head(), 0);
	EXPECT_EQ(q.get_tail(), 0);
	EXPECT_EQ(q.front(), 42);
	EXPECT_EQ(q.back(), 42);
	EXPECT_EQ(q.get_size(), 1);
}

TEST(Queue, PopMakesQueueEmptyAndResetsIndices) {
	Queue<int> q(1);
	q.push(99);
	q.pop();
	EXPECT_TRUE(q.is_empty());
	EXPECT_EQ(q.get_head(), 0);
	EXPECT_EQ(q.get_tail(), -1);
}

TEST(Queue, IndicesStartAtZeroAndMinusOne) {
	Queue<int> q(5);
	EXPECT_EQ(q.get_head(), 0);
	EXPECT_EQ(q.get_tail(), -1);
}

TEST(Queue, TailMovesCorrectlyOnPush) {
	Queue<int> q(5);
	q.push(10);
	EXPECT_EQ(q.get_head(), 0);
	EXPECT_EQ(q.get_tail(), 0);
	q.push(20);
	EXPECT_EQ(q.get_head(), 0);
	EXPECT_EQ(q.get_tail(), 1);
}

TEST(Queue, HeadMovesCorrectlyOnPop) {
	Queue<int> q(5);
	q.push(10); q.push(20); q.push(30);
	EXPECT_EQ(q.get_head(), 0);
	q.pop();
	EXPECT_EQ(q.get_head(), 1);
	q.pop();
	EXPECT_EQ(q.get_head(), 2);
}

TEST(Queue, TailWrapsToZeroAfterBoundary) {
	Queue<int> q(3);
	q.push(1); q.push(2); q.push(3);
	EXPECT_EQ(q.get_tail(), 2);
	q.pop();
	q.push(4);
	EXPECT_EQ(q.get_tail(), 0);
	EXPECT_EQ(q.back(), 4);
}

TEST(Queue, CopiedQueueHasOwnMemory) {
	Queue<int> q1(5);
	q1.push(42);
	Queue<int> q2(q1);
	q1.pop();
	q1.push(99);
	EXPECT_EQ(q2.front(), 42);
	EXPECT_EQ(q2.get_size(), 1);
}

TEST(Queue, AssignedQueueHasOwnMemory) {
	Queue<int> q1(5);
	q1.push(42);
	Queue<int> q2(5);
	q2 = q1;
	q1.pop();
	q1.push(99);
	EXPECT_EQ(q2.front(), 42);
	EXPECT_EQ(q2.get_size(), 1);
}

TEST(Queue, CanAssignQueueToItself) {
	Queue<int> q(4);
	q.push(5);
	EXPECT_NO_THROW(q = q);
	EXPECT_EQ(q.front(), 5);
}

TEST(Queue, WrapAroundAssignmentPreservesOrder) {
	Queue<int> q1(3);
	q1.push(1); q1.push(2); q1.push(3);
	q1.pop(); q1.pop();
	q1.push(4);

	Queue<int> q2(5);
	q2 = q1;
	EXPECT_EQ(q2.get_size(), 2);
	EXPECT_EQ(q2.pop(), 3);
	EXPECT_EQ(q2.pop(), 4);
	EXPECT_TRUE(q2.is_empty());
}

TEST(Queue, MultipleWrapAroundsWorkCorrectly) {
	Queue<int> q(3);
	q.push(1); q.push(2); q.push(3);
	EXPECT_EQ(q.pop(), 1); EXPECT_EQ(q.pop(), 2); EXPECT_EQ(q.pop(), 3);

	q.push(4); q.push(5); q.push(6);
	EXPECT_EQ(q.pop(), 4); EXPECT_EQ(q.pop(), 5); EXPECT_EQ(q.pop(), 6);

	q.push(7); q.push(8);
	EXPECT_EQ(q.pop(), 7); EXPECT_EQ(q.pop(), 8);
	EXPECT_TRUE(q.is_empty());
}

TEST(Queue, GetElementAtReturnsCorrectLogicalOrder) {
	Queue<int> q(5);
	q.push(10); q.push(20); q.push(30);
	EXPECT_EQ(q.get_element_at(0), 10);
	EXPECT_EQ(q.get_element_at(1), 20);
	EXPECT_EQ(q.get_element_at(2), 30);
}

TEST(Queue, GetElementAtWorksAfterWrapping) {
	Queue<int> q(3);
	q.push(1); q.push(2); q.push(3);
	q.pop();
	q.push(4);
	EXPECT_EQ(q.get_element_at(0), 2);
	EXPECT_EQ(q.get_element_at(1), 3);
	EXPECT_EQ(q.get_element_at(2), 4);
}

TEST(Queue, GetElementAtThrowsOnInvalidIndex) {
	Queue<int> q(5);
	q.push(1); q.push(2);
	EXPECT_ANY_THROW(q.get_element_at(-1));
	EXPECT_ANY_THROW(q.get_element_at(2));
	EXPECT_ANY_THROW(q.get_element_at(100));
}

TEST(Queue, WorksWithChar) {
	Queue<char> q(5);
	q.push('a');
	q.push('b');
	q.push('c');
	EXPECT_EQ(q.front(), 'a');
	EXPECT_EQ(q.back(), 'c');
	EXPECT_EQ(q.pop(), 'a');
}

TEST(Queue, WorksWithDouble) {
	Queue<double> q(5);
	q.push(3.14);
	q.push(2.718);
	EXPECT_DOUBLE_EQ(q.front(), 3.14);
	EXPECT_DOUBLE_EQ(q.back(), 2.718);
	EXPECT_DOUBLE_EQ(q.pop(), 3.14);
}

TEST(Queue, WorksWithCustomStruct) {
	struct Point { int x, y; };
	Queue<Point> q(3);
	q.push({ 1, 2 });
	q.push({ 3, 4 });
	EXPECT_EQ(q.front().x, 1);
	EXPECT_EQ(q.get_element_at(1).y, 4);
	EXPECT_EQ(q.pop().x, 1);
	EXPECT_EQ(q.pop().y, 4);
}
