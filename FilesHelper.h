#pragma once
#include<vector>
#include<string>
#include<fstream>
#include "Parser.h"
class FilesHelper :
    public Parser
{
    public:

        static void saveLast(string fileName, int id) {
            ofstream file(fileName);
            file << id;
            file.close();
        }
        static int getLast(string fileName) {
            ifstream file(fileName);
            int id = 0;
            if (file.is_open()) {
                file >> id;
                file.close();
            }
            return id;
        }

        static void saveClient(Client c) {
            int id = getLast("ClientLastId.txt");
            fstream file("ClientData.txt", ios::app);
            file << id + 1 << "-" << c.getName() << "-" << c.getPassword() << "-" << c.getBalance() << "\n";
            saveLast("ClientLastId.txt", id+1);
            file.close();
        }
        static void saveEmployee(string fileName, string lastIdFile, Employee e) {
            int id = getLast("ClientLastId.txt");
            fstream file(fileName, ios::app);
            file << id + 1 << "-" << e.getName() << "-" << e.getPassword() << "-" << e.getSalary() << "\n";
            saveLast("ClientLastId.txt", id+1);
            file.close();
        }

        static vector<Client> getClient() {
            vector<Client> clients;
            fstream file("ClientData.txt");
            string line;
            while (getline(file, line)) {
                clients.push_back(Parser::parseToClient(line));
            }
            file.close();
            return clients;
        }

        static vector<Employee> getEmployee() {
            vector<Employee> employees;
            fstream file("EmployeeData.txt");
            string line;
            while (getline(file, line)) {
                employees.push_back(Parser::parseToEmployee(line));
            }
            file.close();
            return employees;
        }
        
        static vector<Admin> getAdmins() {
            vector<Admin> admins;
            fstream file("AdminData.txt");
            string line;
            while (getline(file, line)) {
                admins.push_back(Parser::parseToAdmin(line));
            }
            file.close();
            return admins;
        }

        static void clearFile(string fileName, string lastIdFile) {
            ofstream file(fileName, ios::trunc);
            file.close();
            ofstream lastId(lastIdFile, ios::trunc);
            if (lastId.is_open()) {
                lastId << 0;
                lastId.close();
            }
        }
   
};

