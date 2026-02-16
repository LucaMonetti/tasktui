#pragma once

#include <optional>
#include <string>
#include <unordered_map>
#include <list>
#include <tasktui/model/Task.hpp>

namespace Tasktui::Model {

	class TaskRepository {

	public:
		TaskRepository();

		Task Add(std::string title);
		Task Add(std::string title, std::string description);

		std::optional<Task> Delete(uint32_t id);

		std::optional<Task> UpdateTitle(uint32_t id, std::string newTitle);
		std::optional<Task> UpdateDescription(uint32_t id, std::string newDescription);
		std::optional<Task> ToggleCompletion(uint32_t id);

		std::list<Task> All();
		std::list<Task> Completed();
		std::list<Task> Uncompleted();


	private:
		uint32_t lastId;
		std::unordered_map<uint32_t, Task> tasks;
	};

}