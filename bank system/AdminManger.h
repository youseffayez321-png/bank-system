#pragma once
#include"EmployeeManager.h"
class AdminManger:EmployeeManager {
public:
	//     LIST ALL EMPLOYEES
	static void listAllEmployees(Admin* admin) {
		FilesHelper::getEmployees();
		for (int i = 0; i < Employee::employees_list.size(); i++) {
			Employee::employees_list[i].display();
			cout << endl << "====================";
		}
	}
	//           EDIT EMPLOYEE
	static void editEmployeeinfo(Admin* admin) {
		int id;
		cout << "enter Employee id you want to search:";
		cin >> id;
		Employee* e = admin ->searchEmployee(id);
		if (e == nullptr) {
			cout << "Employee not exist";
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
				e->setName(name);
				break;
			}

			case 2: {
				string password;
				cout << "Password must be with min size 8 and max size 20";
				cin >> password;
				password = EntryData::readpassword(password);
				e->setPassword(password);
				break;
			}

			case 3: {
				double Salary;
				cout << "minum Salary is 1500";
				cin >> Salary;
				Salary = EntryData::readbalance(Salary);
				e->setSalary(Salary);
				break;
			}
			}

		}
		FileManager::removeAllEmployees();
		for (int i = 0; Employee::employees_list.size(); i++) {
			FileManager::AddEmployee(Employee::employees_list[i]);
		}
	}
	//            ADD EMPLOYEE 

	static void newEmployee(Employee* employee) {
		string name, password;
		double salary;
		int id = FilesHelper::getLast("LastIdEmployee.txt") + 1;
		cout << "Enter name: ";
		getline(cin, name);

		name = EntryData::readname(name);

		cout << "Enter password: ";
		cin >> password;

		password = EntryData::readpassword(password);

		cout << "Enter salary: ";
		cin >> salary;

		salary = EntryData::readSalary(salary);
		Employee e(id, name, password, salary);

		FileManager::AddEmployee(e);
	}
	//            ADMIN MENU
	static void printAdminMenu() {
		cout << "1.add Client" << endl;
		cout << "2.search Client" << endl;
		cout << "3.edit Client" << endl;
		cout << "4.list all clients" << endl;
		cout << "5.update password" << endl;
		cout << "6.view your profile" << endl;
		cout << "7.add employee" << endl;
		cout << "8.edit employee" << endl;
		cout << "9.list all employee" << endl;
		cout << "0.logout" << endl;
	}

	//                      LOGIN 

	static Admin* login(int id, string password) {
		for (int i = 0; i < Admin::admins_list.size(); i++) {
			if (Admin::admins_list[i].getId() == id && Admin::admins_list[i].getPassword() == password) {
				return &Admin::admins_list[i];
			}
		}
		return nullptr;
	}
	//                ADMIN OPTIONS

	static bool AdminOptions(Admin* admin) {
		int x;
		printAdminMenu();
		cin >> x;

		switch (x) {
		case 1: {
			newClient(admin);
			break;
		}

		case 2: {
			searchForClient(admin);
			break;

		}

		case 3: {
			editClientinfo(admin);
			break;

		}
		case 4: {
			listAllClients(admin);
			break;
		}

		case 5:
			updatePassword(admin);
			saveallemployees();
			break;
		case 6:
			admin->display();
			break;
		case 7:
			newEmployee(admin);
			break;
		case 8:
			editEmployeeinfo(admin);
			break;
		case 9:
			listAllEmployees;
			break;

		case 0:
			return 0;
		}
	}
};

