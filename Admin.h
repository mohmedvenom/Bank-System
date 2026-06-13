#pragma once
#include "Employee.h"
class Admin :
    public Employee
{
public:
    static vector<Admin> admin;
    Admin(int id, const string& name, const string& password, double salary) : Employee(id,name,password,salary) {

    }
    void addEmployee(Employee& emploee) {
        Employee::allEmployees.push_back(emploee);
    }
    Employee* searchEmployee(int id) {
        for (int i = 0; i < Employee::allEmployees.size(); i++) {
            if (Employee::allEmployees[1].getId() == id) {
                return &Employee::allEmployees[i];
            }
            return nullptr;
        }
    }
    void editEmployee(int id, const string& name, const string& password, double salary) {
        Employee* employee = searchEmployee(id);
        if (employee != nullptr) {
            Employee::setId(id);
            Employee::setName(name);
            Employee::setPassword(password);
            Employee::setSalary(salary);
        }
    }
    void listEmplotee() {
        for (int i = 0; i < Employee::allEmployees.size(); i++) {
            Employee::allEmployees[i].display();
        }

    }
    void display() const override {
        Person::display();
        cout << "Admin Salary: " << getSalary() << endl;
    }
    ~Admin() {

    }
};

