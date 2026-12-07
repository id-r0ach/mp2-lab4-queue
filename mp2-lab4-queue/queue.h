#pragma once
template <typename T>
class queue {
	int max_size, size, head, tail;
	T *arr = nullptr;
public:
	queue(int _max_size = 10) : max_size(_max_size) {
		if (max_size < 0) { throw "Error"; }
		arr = new T[max_size];
		tail = -1;
		head = 0;
		size = 0;
	}
	~queue() {
		if (arr != nullptr) {
			delete[] arr;
		}
		size = 0;
		head = 0;
		tail = -1;
	}
	queue(const queue& q) {
		size = q.size;
		max_size = q.max_size;
		head = 0;
		tail = q.size - 1;
		arr = new T[max_size];
		for (int i = 0; i < q.size; i++) {
			arr[i] = q.arr[(q.head + i) % q.max_size];
		}

	}
	queue& operator=(const queue& q) {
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
	bool is_fuul() const noexcept { return size == max_size; }

	void push(const T& elem) {
		if (is_fuul()) {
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
		return res;
	}
};

