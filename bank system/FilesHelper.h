#pragma once
#include<iostream>
#include <string>
#include<fstream>
#include "Client.h"
#include "Employee.h"
#include "Parser.h"
using namespace std;
class FilesHelper{
public:
	//save last id
	static void saveLast(string filename, int id) {
		ofstream file(filename);
		if (file.is_open()) {
			file << id;
			file.close();
		}
	}
	//save get id
	static int getLast(string filename) {
		int id=0;
		ifstream file(filename );
		if (file.is_open()) {
			file >> id;
			file.close();
		}
		return id;
	}

	static void saveClient(Client c) {
		ofstream file("Clients.txt", ios::app);
		if (file.is_open()) {
			file << to_string(getLast("LastIdClient.txt") + 1) << ",";
			file << c.getName()<<",";
			file << c.getPassword()<<",";
			file << to_string (c.getBalance())<<endl;
			saveLast("LastIdClient.txt", getLast("LastIdClient.txt") + 1);
			file.close();
		}
	}
	static void saveEmployee(string fileName, string lastIdFile, Employee e){

		ofstream file("Employee.txt", ios::app);
		if (file.is_open()) {
			file << to_string(getLast("LastIdEmployee.txt") + 1) << ",";
			file << e.getName() << ",";
			file << e.getPassword() << ",";
			file << to_string(e.getSalary()) << endl;
			saveLast("LastIdEmployee.txt", getLast("LastIdEmployee.txt") + 1);
			file.close();
		}
	}

	static void getClients() {
		ifstream file("Clients.txt");
		string line;

		if (file.is_open()) {
			Client::clients_list.clear();
			while (getline(file, line)) {

				Client::clients_list.push_back(Parser::parseToClient(line));
			}
		}
		file.close();
	}

	static void getEmployees() {
		ifstream file("Employees.txt");
		string line;

		if (file.is_open()) {
			Employee::employees_list.clear();
			while (getline(file, line)) {

				Employee::employees_list.push_back(Parser::parseToEmployee(line));
			}
		}
		file.close();
	}

	static void getAdmins() {
		ifstream file("Admins.txt");
		string line;

		if (file.is_open()) {
			Admin::admins_list.clear();
			while (getline(file, line)) {

				Admin::admins_list.push_back(Parser::parseToAdmin(line));
			}
		}
		file.close();
	}

	static void clearFile(string fileName, string lastIdFile) {
		ofstream file(fileName);
		ofstream fileId(lastIdFile);
		file.close();
		fileId.close();
	}

};

