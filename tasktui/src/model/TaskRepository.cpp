#pragma once

#include <tasktui/model/TaskRepository.hpp>
#include <algorithm>
#include <ranges>

namespace Tasktui::Model {

	TaskRepository::TaskRepository()
		: tasks({}), lastId(0)
	{}

	Task TaskRepository::Add(std::string title)
	{
		Task temp(++lastId, title);
		tasks.insert(std::pair<uint32_t, Task>(lastId, temp));

		return temp;
	}

	Task TaskRepository::Add(std::string title, std::string description)
	{
		Task temp(++lastId, title, description);
		tasks.insert(std::pair<uint32_t, Task>(lastId, temp));

		return temp;
	}

	std::optional<Task> TaskRepository::Delete(uint32_t id)
	{
		if (tasks.contains(id)) {
			Task temp = tasks.at(id);
			tasks.erase(id);
			return temp;
		}

		return {};
	}

	std::optional<Task> TaskRepository::UpdateTitle(uint32_t id, std::string newTitle)
	{
		if (tasks.contains(id)) {
			tasks[id].setTitle(newTitle);
			return tasks[id];
		}

		return {};
	}

	std::optional<Task> TaskRepository::UpdateDescription(uint32_t id, std::string newDescription)
	{
		if (tasks.contains(id)) {
			tasks[id].setDescription(newDescription);
			return tasks[id];
		}

		return {};
	}

	std::optional<Task> TaskRepository::ToggleCompletion(uint32_t id)
	{
		if (tasks.contains(id)) {
			tasks[id].toggleCompletion();
			return tasks[id];
		}

		return {};
	}

	std::list<Task> TaskRepository::All()
	{
		std::list<Task> temp;
		std::ranges::copy(tasks | std::views::values, std::back_inserter(temp));

		return temp;
	}

	std::list<Task> TaskRepository::Completed()
	{
		std::list<Task> temp;
		std::ranges::copy(tasks | std::views::values | std::views::filter([](const Task& t) {return t.getCompletion(); }), std::back_inserter(temp));

		return temp;
	}

	std::list<Task> TaskRepository::Uncompleted()
	{
		std::list<Task> temp;
		std::ranges::copy(tasks | std::views::values | std::views::filter([](const Task& t) {return !t.getCompletion(); }), std::back_inserter(temp));

		return temp;
	}

}