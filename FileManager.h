#pragma once
#include "DataSourceInterface.h"
#include"FilesHelper.h"
class FileManager :
    public DataSourceInterface
{
public:
    void addClient(Client c) override {
        FilesHelper::saveClient(c);
    }

    void addEmployee(Employee e) override {
        FilesHelper::saveEmployee("EmployeeData.txt","EmploeeLastId.txt", e);
    }

    void addAdmin(Admin a) override {
        FilesHelper::saveEmployee("AdminData.txt", "AdminLastId.txt", a);
    }

    void getAllClients() override {
        FilesHelper::getClient();
        
    }
    void getAllEmployees() override {
        FilesHelper::getEmployee();
    }
    void getAllAdmins() override {
        FilesHelper::getAdmins();
    }   


    void removeAllClients() override {
        FilesHelper::clearFile("ClientData.txt", "ClientLastId.txt");
    }
    void removeAllEmployees() override {
        FilesHelper::clearFile("EmployeeData.txt", "EmploeeLastId.txt");
    }
    void removeAllAdmins() override {
        FilesHelper::clearFile("AdminData.txt", "AdminLastId.txt");
    }
};

