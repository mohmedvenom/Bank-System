#pragma once
#include "EntryData.h"
class Screen
{
	static void displayMainMenu() {
		cout << "Welcome To The Banking System\n";
		cout << "1. Login as Client\n";
		cout << "2. Login as Employee\n";
		cout << "3.login as Admin\n";
		cout << "4. Exit\n";
	}
 public:
	static void runApp() {
		string name = EntryData::getName();
		system("cls");
		string password = EntryData::getPassword();
		system("cls");
	}
};

