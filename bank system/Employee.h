#pragma once
#include<iostream>
#include<string>
#include"Person.h"
#include "Client.h"
#include"FileManager.h"

class Employee:public Person{
	double salary;
public:
	static vector<Employee>employees_list;

	Employee() {
		this->salary = 0;
	}

	Employee(int id,string name,string password,double salary):Person(id,name,password) {
		this->salary = salary;
	}

	void setSalary(double salary) {
		if (Validation::checkSalary(salary)) {
			this->salary = salary;
		}
	}

	double getSalary() {
		return this->salary;
	}

	void display() {
		cout << "name:" << getName() << endl;
		cout << "id:" << getId() << endl;
		cout << "password:" << getPassword() << endl;
		cout << "salary:" << getSalary() << endl;
	}

	void addClient(Client& client) {
		FileManager::AddClient(client);
	}

	Client* searchClient(int id) {
		for (int i = 0; i < Client::clients_list.size(); i++) {
			if (Client::clients_list[i].getId() == id) {
				return &Client::clients_list[i]; 
			}
		}
		return nullptr; 
	}
	void listClient() {
		FilesHelper::getClients();
		for (int i = 0; i < Client::clients_list.size(); i++) {
			Client::clients_list[i].display();
			cout << endl << "====================";
		}
	}

	void editClient(int id, string name, string password, double balance) {
		FilesHelper::getClients();
		Client *c = searchClient(id);

		c->setName(name);
		c->setPassword(password);
		c->setBalance(balance);
		
	}

};

