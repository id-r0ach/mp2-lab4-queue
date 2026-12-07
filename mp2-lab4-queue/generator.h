#pragma once
#include "task.h"
#include <random>
class Generator{
private:
	int time, count; // time - макс время, count - макс кол-во узлов
public:
	// Проверки
	Generator(int _time = 5, int _count = 9) : time(_time), count(_count) {}
	void set_time(int _time) { time = _time; }
	void set_count(int _count) { count = _count; }
	Task create_rand_task() {
		Task t;
		t.time = 1 + rand() % time;
		t.count = 1 + rand() % count;
		return t;
	}
	Task create_fix_task(int _time, int _count) {
		Task t(_time, _count);
		return t;
	}
};

