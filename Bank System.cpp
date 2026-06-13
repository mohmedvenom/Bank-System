#include"Client.h"
#include"Employee.h"
#include"Admin.h"
#include"FileManager.h"
vector<Client> Client::allClients;
vector<Employee> Employee::allEmployees;
int main() {
	FileManager fm;
	fm.getAllAdmins();

	/*Client c(1, "mohmed", "password123", 1500);
	Client c2(2, "Ahmed", "pasword123", 1500);
	
	Employee e(1, "yousif", "pasword123", 5000);
	e.addClient(c);
	e.addClient(c2);
	e.listClient();
	e.editClient(2, "SomeOne", "password123", 6000);
	e.listClient();
	cout << "====================\n";
	Admin a(1, "Admin", "password1235", 10001);
	Admin a2(2, "Admins","password1234", 10002);
	a.addEmployee(e);
	a.listEmplotee();*/
	return 0;
}