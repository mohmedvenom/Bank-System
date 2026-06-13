#pragma once
#include"Validation.h"
#include<vector>
class Person
{
protected:
    string name;
    string password;
    int id;
public:
    Person(int id, const string& name, const string& password) {
        setId(id);
        setName(name);
        setPassword(password);
    }
    string getName() const {
        return name;
    }
    string getPassword() const {
        return password;
    }
    int getId() const {
        return id;
    }
    void setName(const string& name) {
        if (Validation::isValidName(name)) {
            this->name = name;
        }
        else {
            cout << "Invalid name! Name must be between 3 and 20 characters and contain only alphabetic characters." << endl;
        }
    }
    void setPassword(const string& password) {
        if (Validation::isValidPassword(password)) {
            this->password = password;
        }
        else
        {
            cout << "Invalid password! Password must be between 8 and 20 characters and cannot contain spaces." << endl;
        }
    }
    void setId(int id) {
        this->id = id;
    }
    virtual void display() const {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Password: " << password << endl;
    }
    virtual ~Person() {
    }

};

