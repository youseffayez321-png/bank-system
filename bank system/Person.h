#pragma once
#include<iostream>
#include<string>
#include<cctype>
#include"Validation.h"
using namespace std;
class Person{
protected:
	int id;
	string name, password;
public:
	Person() {
		this->id = 0;
	}
	Person(int id, string name, string password) {
		this->id = id;
		this->name = name;
		this->password = password;
	}
	void setName(string name) {
		Validation::name(name);
		return;
	}
	void setId(int id) {
		this->id = id;
	}
	void setPassword(string password) {
		if (password.length() >= 8 && password.length() <= 20) {
			this->password = password;
		}
		else {
			cout << "your password must be from 8 to 20"<<endl;
		}
	}
	int getId() {
		return this->id;
	}
	string getPassword() {
		return this->password;
	}
	string getName() {
		return this->name;
	}
	virtual void display() = 0;
};

