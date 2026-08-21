#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

struct Task {
	string nameTask;
	bool complete=false;
};

vector<Task> task;

void AddTask();
void ListTask();
void DeleteTask();
void CompleteTask();

int main() {
	
	char opc;
	cout << "[1]Add new Task\n[2]List All Task\n[3]Delete Task\n[4]Complet Task\n[5]List All Task done" << endl;
	while (true) {
		cin >> opc;
		switch (opc) {
		case '1':
			AddTask();
			break;
		case '2':
			ListTask();
			break;
		case '3':
			DeleteTask();
			break;
		case '4':
			CompleteTask();
			break;
		}
		cout << "[1]Add new Task\n[2]List All Task\n[3]Delete Task\n[4]Complet Task\n[5]List All Task done" << endl;
	}	
}

void AddTask() {
	system("cls");
	string newTask;
	cout << "Enter a  task\n";	
	cin.ignore();
	getline(cin, newTask);
	task.push_back({ newTask });		
}

void ListTask() {	
	system("cls");
	if (task.empty()) {

		cout<<"List empty!!!"<<endl;
		AddTask();//caso a lista esteja vazia ele chama a funcao addtask automaticamente
	}
	else{

		cout << "List of task's" << endl;

		for (int i{}; i < task.size(); i++) {
		
		cout <<"["<<i+1<<"]* "<< task[i].nameTask <<" |status: "
			<<((task[i].complete != 1)? " Wait |": " Done |")<<"\t\t\t" << endl;
		}
	}
}

void DeleteTask() {

	int deleteT;
	
	cout << "Entere a ID task: "; cin >> deleteT;

	if (deleteT > task.size() + 1) {

		cout << "Invalid Id!!!" << endl;
		DeleteTask();//chama automaticamente a mesma funcao para deletar

	}else{	
		
		task.erase(begin(task) + (deleteT - 1));
		cout << "Task Deleted!" << endl;
	}
	
}

void CompleteTask() {
	
	int Complet;
	cout << "Enter a ID task: "; cin >> Complet;

	if (Complet > task.size() + 1) {

		cout << "Invalid Id!!!" << endl;
		CompleteTask(); 
		//chama automaticamente a mesma funcao para deletar
	}
	else {

		for (int i{}; i < task.size() + 1; i++) {
			task[Complet-1].complete = true;//finaliza a tarefa da posicao [delete - 1]
			
		}
		cout << "Task Completed!" << endl;
		
	}
}
