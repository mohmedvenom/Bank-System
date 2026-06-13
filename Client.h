#pragma once
#include"Person.h"
class Client :
    public Person
{
private:
    double balance;
public:
    static vector<Client> allClients;
    Client(int id, const string& name, const string& password,double balance) :Person(id, name, password) {
        setBalance(balance);
    }
    void setBalance(double balance) {
        if (Validation::isValidBalance(balance)) {
            this->balance = balance;
        }
        else
        {
            cout << "Invalid balance! Balance must be at least 1500." << endl;
            this->balance = 1500;
		}
    }
    double getBalance() {
        return balance;
    }
    void deposit(double amount) {
     if (Validation::isValidAmount(amount)) {
        balance += amount;
        cout << "Successful deposit. New balance: " << balance << endl;
     }
     else {
        cout << "Invalid amount! Amount must be positive." << endl;
	 }
    }
    void withdraw(double amount) {
        if (Validation::isValidAmount(amount) && amount <= balance) {
            balance -= amount;
			cout << "Successful withdrawal. New balance: " << balance << endl;
        } 
        else {
            cout << "Invalid Amount or insufficient balance!! " << endl;
        }
    }
    void transferTo(double amount, Client& recipient) {
        if (Validation::isValidAmount(amount) && amount <= balance) {
            balance -= amount;
            recipient.balance += amount;
            cout << "Successful transfer. New balance: " << balance << endl;
        } 
        else {
            cout << "Invalid amount or insufficient balance!!" << endl;
        }
    }
    void checkBalance() const {
        cout << "Current Balance: " << balance << endl;
    }
    void display() const override {
        Person::display();
        cout << "Client Balance: " << balance << endl;
    }
    ~Client() {
    }
};