#pragma once
#include <iostream>
struct Task {
	int time; // Время в тактах
	int count; // Количество узлов для задачи

public:
	friend std::ostream& operator<<(std::ostream& os, const Task& t) {
		os << "time = " << t.time << "; " << "count = " << t.count;
		return os;
	}
};