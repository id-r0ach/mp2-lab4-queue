#include <iostream>
#include <random>
#include "cluster.h"
#include "queue.h"
#include "task.h"
#include "generator.h"

int main() {
	srand(time(nullptr));
	int i = 0;
	int p = 9; // Вероятность создания новой задачи = p / 10
	int q = 3; // Вероятность выполнения новой задачи = q / 10
	Generator gen(10, 9);
	Cluster cluster;
	Queue<Task> queue(100);
	int chance;
	while (i < 100) {
		// Создание задачи
		chance = 1 + rand() % 10;
		if (chance <= p) {
			Task new_task = gen.create_rand_task();
			queue.push(new_task);
		}
		if (!queue.is_empty()) {
			Task task_prework = queue.front();
			if (cluster.search_free_nodes(task_prework)) {
				queue.pop();
				cluster.add_task_to_cluster(task_prework);
			}
		}
		// Удаление задачи
		chance = 1 + rand() % 10;
		if (chance <= q) {
			cluster.delete_task();
		}

		i++;
		std::cout << "Takt: " << i << std::endl;
		std::cout << cluster << std::endl;
		std::cout << queue;
		system("pause");
		system("cls");
	}
	return 0;
}