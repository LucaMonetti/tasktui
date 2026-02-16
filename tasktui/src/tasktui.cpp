// tasktui.cpp: definisce il punto di ingresso dell'applicazione.
//

#include <tasktui/tasktui.hpp>
#include <tasktui/model/TaskRepository.hpp>

using namespace std;

namespace Tasktui {

	int main()
	{

		Model::TaskRepository repo = Model::TaskRepository();
		
		cout << repo.All() << endl;

		repo.Add("Task di esempio!");
		repo.Add("Task di esempio 2", "Una descrizione per la seconda task");

		repo.ToggleCompletion(1);

		cout << repo.All() << endl;

		cout << repo.Completed() << endl;
		cout << repo.Uncompleted() << endl;

		repo.Delete(2);
		repo.Delete(4);

		cout << repo.All() << endl;

		return 0;
	}

}


int main(int argc, char* argv[]) {
	Tasktui::main();
}