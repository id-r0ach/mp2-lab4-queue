#pragma once
#include "node.h"
#include "task.h"
#include <array>
#include <iostream>
inline constexpr int NODES = 9; // Общая константа, видна везде, где есть include "cluster.h"
class Cluster{
	std::array<Node, NODES> arr;
	void init_cluster() {
		for (int i = 0; i < NODES; i++) {
			arr[i].status = true;
			arr[i].end_time = 0;
		}
	}
	std::array<int, NODES> free_nodes;

public:
	Cluster() {
		init_cluster();
	}

	void time_tick() {
		for (int i = 0; i < NODES; i++) {
			if (arr[i].status == false) {
				arr[i].end_time--;
				if (arr[i].end_time == 0) {
					arr[i].status = true;
				}
			}
		}
	}

	bool search_free_nodes(const Task& new_task) {
		int count = 0;
		free_nodes.fill(-1);
		for (int i = 0; i < NODES; i++) {
			if (arr[i].status == true) {
				free_nodes[count++] = i;
			}
		}
		if (count >= new_task.count) {
			return true;
		}
		free_nodes.fill(-1);
		return false;
	}

	void add_task_to_cluster(const Task& new_task) {
		for (int i = 0; i < new_task.count; i++) {
			arr[free_nodes[i]].status = false;
			arr[free_nodes[i]].end_time = new_task.time;
		}
		free_nodes.fill(-1);
	}

	friend std::ostream& operator<<(std::ostream& os, const Cluster& cl) {
		for (int i = 0; i < NODES; i++) {
			os << i << " - " << "status = " << cl.arr[i].status << "; end_time = " << cl.arr[i].end_time << std::endl;
		}
		return os;
	}

};


