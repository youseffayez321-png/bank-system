#pragma once
#include<iostream>
#include "Person.h"
#include "Client.h"
#include"EntryData.h"
#include"FileManager.h"
#include"Employee.h"

using namespace std;

class EmployeeManager{
public:
	//           SAVING CLIENTS
	static void saveallclients() {
		FileManager::removeAllClients();
		for (int i = 0; Client::clients_list.size(); i++) {
			FileManager::AddClient(Client::clients_list[i]);
		}
	}
	//          SAVING EMPLOYEE
	static void saveallemployees() {
		FileManager::removeAllEmployees();
		for (int i = 0; Employee::employees_list.size(); i++) {
			FileManager::AddEmployee(Employee::employees_list[i]);
		}
	}
	static void printEmployeeMenu() {
		cout << "1.addClient" << endl;
		cout << "2.searchClient" << endl;
		cout << "3.editClient" << endl;
		cout << "4.listAllClients" << endl;
		cout << "5.update password." << endl;
		cout << "6.view your profile." << endl;
		cout << "0.logout" << endl;
	}

	//             NEW CLIENT

	static void newClient(Employee* employee) {
		string name, password; 
		double balance;
		int id = FilesHelper::getLast("LastIdClient.txt") + 1;
		cout << "Enter name: ";
		getline(cin, name);

		name = EntryData::readname(name);

		cout << "Enter password: ";
		cin>>password;

		password = EntryData::readpassword(password);

		cout << "Enter balance: ";
		cin>> balance;

		balance = EntryData::readbalance(balance);
		Client c(id, name, password, balance);

		FileManager::AddClient(c);
	}


	static void listAllClients(Employee* employee) {
		FilesHelper::getClients();
		for (int i = 0; i < Client::clients_list.size(); i++) {
			Client::clients_list[i].display();
			cout << endl << "====================";
		}
	}
	static void searchForClient(Employee* employee) {
		int id;
		cin >> id;
		Client* c = employee->searchClient(id);
		if (c == nullptr) {
			cout << "client not exist";
		}
		else{
			c->display();
		}
	}
	static void editClientinfo(Employee* employee) {
		int id;
		cout << "enter client id you want to search:";
		cin >> id;
		Client *c = employee->searchClient(id);
		if (c == nullptr) {
			cout << "client not exist";
		}
		else {
			int y;
			cout << "1.name\n2.password\n3.balance";
			cin >> y;
			switch (y) {
			case 1: {
				string name;
				cout << "enter name (name must be alphabetic chars and min size 5 and max size 20 )";
				cin >> name;
				name = EntryData::readname(name);
				c->setName(name);
				break;
			}

			case 2: {
				string password;
				cout << "Password must be with min size 8 and max size 20";
				cin >> password;
				password = EntryData::readpassword(password);
				c->setPassword(password);
				break;
			}

			case 3: {
				double balance;
				cout << "minum balance is 1500";
				cin >> balance;
				balance = EntryData::readbalance(balance);
				c->setBalance(balance);
				break;
			}
			}

		}
		FileManager::removeAllClients();
		for (int i = 0; Client::clients_list.size(); i++) {
			FileManager::AddClient(Client::clients_list[i]);
		}
	}

	//                        UPDATE PASS

	static void updatePassword(Person* person) {
		string newpass;
		cout << "enter new password";
		cin >> newpass;
		newpass = EntryData::readpassword(newpass);
		person->setPassword(newpass);
	}

	//                      LOGIN 

	static Employee* login(int id, string password) {
		for (int i = 0; i < Employee::employees_list.size(); i++) {
			if (Employee::employees_list[i].getId() == id && Employee::employees_list[i].getPassword() == password) {
				return &Employee::employees_list[i];
			}
		}
		return nullptr;
	}

	//                         OPTIONS 

	static bool EmployeeOptions(Employee* employee) {
		int x;
		printEmployeeMenu();
		cin >> x;

		switch (x) {
		case 1: {
			newClient(employee);
			break;
		}

		case 2: {
			searchForClient(employee);
			break;
			
		}
			
		case 3: {
			editClientinfo(employee);
			break;
		}
		case 4: {
			listAllClients(employee);
			break;
		}
			
		case 5:
			updatePassword(employee);
			saveallemployees();
			break;
		case 6:
			employee->display();
			break;
		case 0:
			return 0;
		}
	}
};