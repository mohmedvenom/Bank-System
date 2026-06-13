#pragma once
#include "Person.h"
#include"Client.h"
class Employee :
    public Person
{
	double salary;
public:
	static vector<Employee> allEmployees;
	Employee(int id, const string& name, const string& password, double salary)
		: Person(id, name, password){
		setSalary(salary);
	}
	void setSalary(double salary) {
		if (Validation::isValidSalary(salary)) {
			this->salary = salary;
		}
		else
		{
			this->salary = 5000;
		}
	}
	double getSalary() const {
		return salary;
	}

	void addClient(Client& client) {
		Client::allClients.push_back(client);
	}

	Client* searchClient(int id) {
		for (int i = 0; i < Client::allClients.size(); i++) {
			if (Client::allClients[i].getId() == id) {
				return &Client::allClients[i];
			}
		}
		return nullptr;
	}
	void listClient() {
		for (int i = 0; i < Client::allClients.size(); i++) {
			Client::allClients[i].display();
		}
	}
	void editClient(int id, const string& name, const string& password, double balance) {
				Client* client = searchClient(id);
				if (client != nullptr) {
					client->setId(id);
					client->setName(name);
					client->setPassword(password);
					client->setBalance(balance);
				}
	}
	void display() const override {
		Person::display();
		cout << "Employee Salary: " << salary << endl;
	}
	~Employee() {

	}
};

