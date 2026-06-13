#pragma once
#include "Validation.h"
#include <string>
class EntryData
{
public:
	static string getName() {
		string name;
		cout << "Enter The Name: \n";
		getline(cin, name);
		while (!Validation::isValidName(name)) {
			cout << "The Name Must Be Alphabetic Chars And Min Size 3 and Max Size 20. Please Enter Again: \n";
			getline(cin, name);
		}
		return name;
	}
	static string getPassword() {
		string password;
		cout << "Enter The Password: \n";
		cin >> password;
		while (!Validation::isValidPassword(password)) {
			cout << "The Password Must Be With Min Size 8 and Max Size 20 Without Spaces. Please Enter Again: \n";
			cin >> password;
		}
		return password;
	}
	static double getBalance() {
		double balance;
		cout << "Enter The Balance: \n";
		cin >> balance;
		while (!Validation::isValidBalance(balance)) {
			cout << "The Min Balance Must Be 1500. Please Enter Again: \n";
			cin >> balance;
		}
		return balance;
	}
	static double getSalary() {
		double salary;
		cout << "Enter The Salary: \n";
		cin >> salary;
		while (!Validation::isValidSalary(salary)) {
			cout << "The Min Salary Must be 5000. Please Enter Again: \n";
			cin >> salary;
		}
		return salary;
	}
	static double getAmount() {
		double amount;
		cout << "Enter The Amount: \n";
		cin >> amount;
		while (!Validation::isValidAmount(amount)) {
			cout << "The Amount Must Be Positive. Please Enter Again: \n";
			cin >> amount;
		}
		return amount;
	}
};

