#pragma once
#include <iostream>
struct Task {
	int time; // Время в тактах
	int count; // Количество узлов для задачи
	unsigned int id; // Личный уникальный номер конкретной задачи
private:
	inline static unsigned int next_id = 0; // Общий счетчик для генерации ID (C++17)

public:
	Task() : time(0), count(0), id(next_id++) {}
	Task(int _time, int _count) : time(_time), count(_count), id(next_id++) {}

	friend std::ostream& operator<<(std::ostream& os, const Task& t) {
		os << "time = " << t.time << "; " << "count = " << t.count << "; id = " << t.id;
		return os;
	}
};