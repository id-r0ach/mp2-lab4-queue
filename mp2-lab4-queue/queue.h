#pragma once
#include <iostream>
#include <algorithm>
template <typename T>
class Queue {
	int max_size, size, head, tail;
	T *arr = nullptr;
public:
	Queue(int _max_size = 10) : max_size(_max_size) {
		if (max_size <= 0) { throw "Error"; }
		arr = new T[max_size];
		tail = -1;
		head = 0;
		size = 0;
	}
	~Queue() {
		if (arr != nullptr) {
			delete[] arr;
		}
		size = 0;
		head = 0;
		tail = -1;
	}
	Queue(const Queue& q) {
		size = q.size;
		max_size = q.max_size;
		head = 0;
		tail = q.size - 1;
		arr = new T[max_size];
		for (int i = 0; i < q.size; i++) {
			arr[i] = q.arr[(q.head + i) % q.max_size];
		}

	}
	Queue& operator=(const Queue& q) {
		if (this != &q) {
			T* temp = new T[q.max_size];
			for (int i = 0; i < q.size; i++) {
				temp[i] = q.arr[(q.head + i) % q.max_size];
			}
			delete[] arr;
			arr = temp;
			size = q.size;
			max_size = q.max_size;
			head = 0;
			tail = q.size - 1;

		}
		return *this;
	}

	T front() const { 
		if (size == 0) { throw "Error"; }
		return arr[head]; 
	}
	T back() const { 
		if (size == 0) { throw "Error"; }
		return arr[tail]; 
	}

	bool is_empty() const noexcept { return !size; }
	bool is_full() const noexcept { return size == max_size; }

	void push(const T& elem) {
		if (is_full()) {
			throw "Error";
		}
		if (tail == max_size - 1) {
			tail = -1;
		}
		tail++;
		arr[tail] = elem;
		size++;
	}
	T pop() {
		if (is_empty()) {
			throw "Error";
		}
		T res = arr[head];
		if (head == max_size - 1) {
			head = -1;
		}
		head++;
		size--;
		if (size == 0) {
			head = 0;
			tail = -1;
		}

		return res;
	}

	T get_element_at(int index) const {
		if (index < 0 || index >= size) throw "error";
		return arr[(head + index) % max_size];
	}

	friend std::ostream& operator<<(std::ostream& os, const Queue& q) {
		int s = std::min(10, q.size);
		for (int i = 0; i < s; i++) {
			os << i + 1 << ") " << q.arr[(q.head + i) % q.max_size] << std::endl;
		}
		return os;
	}

	int get_size() const noexcept { return size; }
	int get_head() const noexcept { return head; }
	int get_tail() const noexcept { return tail; }
};

