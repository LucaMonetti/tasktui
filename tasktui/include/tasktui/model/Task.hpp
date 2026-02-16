#pragma once

#include <string>
#include <iostream>

namespace Tasktui::Model {

	class Task {
	public:
		inline Task()
			: id(0), title(""), description(""), completed(false) { }

		inline Task(const uint32_t id, const std::string title, const std::string description = "")
			: id(id), title(title), description(description), completed(false) { }

		inline void setTitle(const std::string title) { this->title = title; }
		inline void setDescription(const std::string description) { this->description = description; }
		inline void toggleCompletion() { this->completed = !this->completed; }

		inline std::string getTitle() const { return this->title; }
		inline std::string getDescription() const { return this->description; }
		inline bool getCompletion() const { return this->completed; }

	private:
		uint32_t id;
		std::string title;
		std::string description;
		bool completed;
	};

	inline std::ostream& operator<<(std::ostream& os, const Task& task)
	{
		os << (task.getCompletion() ? "[x] " : "[ ] ");
		os << task.getTitle() << " - " << (task.getDescription().empty() ? "No description" : task.getDescription());
		return os;
	}

	inline std::ostream& operator<<(std::ostream& os, const std::list<Task> tasks)
	{
		os << "Task List [";
		for (auto task : tasks) {
			os << std::endl << task;
		}
		os << std::endl << "]";
		return os;
	}

}