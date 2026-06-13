#pragma once
#include<vector>
#include<string>
#include<fstream>
#include<sstream>
#include"Client.h"
#include"Employee.h"
#include"Admin.h"
class Parser
{
private:
	static vector<string> split(string line) {
		vector<string> Data;
		stringstream ss(line);
		string parts;
		while (getline(ss, parts, '-')) {
			Data.push_back(parts);
		}
		return Data;
	}
public:
	static Client parseToClient(string line) {
		vector<string> Data = split(line);
		return Client(stoi(Data[0]),Data[1],Data[2],stod(Data[3]));
	}
	static Employee parseToEmployee(string line) {
		vector<string> Data = split(line);
		return Employee(stoi(Data[0]), Data[1], Data[2], stod(Data[3]));
	}
	static Admin parseToAdmin(string line) {
		vector<string> Data = split(line);
		return Admin(stoi(Data[0]), Data[1], Data[2], stod(Data[3]));
	}
};

//#pragma once
//#include <string>
//#include <vector>
//#include <sstream>
//#include "Client.h"
//#include "Employee.h"
//#include "Admin.h"
//
//class Parser {
//private:
//   
//    static vector<string> split(string line) {
//        vector<string> result;
//        stringstream ss(line);
//        string item;
//        while (getline(ss, item, '|')) {
//            result.push_back(item);
//        }
//        return result;
//    }
//
//public:
//  
//    static Client parseToClient(string line) {
//        vector<string> data = split(line);
//        // ID | Name | Password | Balance
//        return Client(stoi(data[0]), data[1], data[2], stod(data[3]));
//    }
//

//    static Employee parseToEmployee(string line) {
//        vector<string> data = split(line);
//         ID | Name | Password | Salary
//        return Employee(stoi(data[0]), data[1], data[2], stod(data[3]));
//    }
//

//    static Admin parseToAdmin(string line) {
//        vector<string> data = split(line);
 //          ID | Name | Password | Salary
//        return Admin(stoi(data[0]), data[1], data[2], stod(data[3]));
//    }
//};