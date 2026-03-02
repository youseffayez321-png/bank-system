#pragma once
#include<iostream>
#include "FilesHelper.h"
#include"Client.h"
#include<vector>
#include<string>
#include"Employee.h"
#include "Admin.h"
using namespace std;
class FileManager{
public:
	static void  AddClient(Client c) {
	
		FilesHelper::saveClient(c);
	}

	static void  AddEmployee(Employee e) {
		FilesHelper::saveEmployee("Employees.txt","LastIdEmployee.txt",e);
	}

	static void  AddAdmin(Admin a) {
		FilesHelper::saveEmployee("Admins.txt", "LastIdAdmin.txt", a);
	}

	static void removeAllClients() {
		FilesHelper::clearFile("Clients.txt", "LastIdClient.txt");
	}

	static void removeAllEmployees() {
		FilesHelper::clearFile("Employees.txt", "LastIdEmployee.txt");
	}

	static void removeAllAdmins() {
		FilesHelper::clearFile("Admins.txt", "LastIdAdmin.txt");
	}
};

