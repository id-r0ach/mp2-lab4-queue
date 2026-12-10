#pragma once
struct Node {
	bool status; // Свободен узел или занят
	//int	end_time; // Сколько тактов до освобождения узла
	unsigned int id_task; // Id задачи
};