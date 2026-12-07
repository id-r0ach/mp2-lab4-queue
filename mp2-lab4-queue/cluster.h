#pragma once
#include "node.h"
#include "task.h"
#include <array>
inline constexpr int NODES = 9; // Общая константа, видна везде, где есть include "cluster.h"
class Cluster{
	std::array<Node, NODES> cluster;
	void init_cluster() {
		for (int i = 0; i < NODES; i++) {
			cluster[i].status = true;
			cluster[i].end_time = 0;
		}
	}
	std::array<int, NODES> free_nodes;

public:
	Cluster() {
		init_cluster();
	}

	void time_tick() {
		for (int i = 0; i < NODES; i++) {
			if (cluster[i].status == false) {
				cluster[i].end_time--;
				if (cluster[i].end_time == 0) {
					cluster[i].status = true;
				}
			}
		}
	}

	bool search_free_nodes(Task new_task) {
		int count = 0;
		free_nodes.fill(-1);
		for (int i = 0; i < NODES; i++) {
			if (cluster[i].status == true) {
				free_nodes[count++] = i;
			}
		}
		if (count >= new_task.count) {
			return true;
		}
		free_nodes.fill(-1);
		return false;
	}

	void add_task_to_cluster(Task new_task) {
		for (int i = 0; i < new_task.count; i++) {
			cluster[free_nodes[i]].status = false;
			cluster[free_nodes[i]].end_time = new_task.time;
		}
		free_nodes.fill(-1);
	}
};

