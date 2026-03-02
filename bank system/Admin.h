#pragma once
#include<iostream>
#include<string>
#include"Employee.h"
#include"Client.h"
#include<vector>
class Admin:public Employee{
public:
	static vector<Admin>admins_list;

	Admin() {

	}
	Admin(int id, string name, string password, double salary) :Employee(id, name, password,salary) {

	}

	void addEmployee(Employee& employee) {
		FileManager::addEmployee();
	}

	Employee* searchEmployee(int id) {
		for (int i = 0; i < Employee::employees_list.size(); i++) {
			if (Employee::employees_list[i].getId() == id) {
				return &Employee::employees_list[i];
			}
		}
		return nullptr;
	}

	void editEmployee(int id, string name, string password, double salary) {
		FilesHelper::getEmployees();
		for (int i = 0; i < Employee::employees_list.size(); i++) {
			if (id == Employee::employees_list[i].getId()) {

				Employee::employees_list[i].setName(name);
				Employee::employees_list[i].setPassword(password);
				Employee::employees_list[i].setSalary(salary);
			}
		}
	}

	void listEmployee() {
		FilesHelper::getEmployees();
		for (int i = 0; i < Employee::employees_list.size(); i++) {
			Employee::employees_list[i].display();
			cout << endl << "====================";
		}
	}
	
};

