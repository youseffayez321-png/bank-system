#pragma once
#include"Validation.h"
#include<iostream>
#include<string>
class EntryData{
public:
	static string readname(string name) {
		while (Validation::checkname(name) == 0) {
			cout<<"enter name (name must be alphabetic chars and min size 5 and max size 20 )";
			getline(cin, name);
		}
		return name;
	}

	static string readpassword(string password) {
		while (Validation::checkpassword(password) == 0) {
			cout<<"Password must be with min size 8 and max size 20";
			cin >> password;
		}
		return password;
	}

	static double readbalance(double balance) {
		while (Validation::checkBalance(balance) == 0) {
			cout << "minum balance is 1500";
			cin >> balance;
		}
		return balance;
	}
	static double readSalary(double salary) {
		while (Validation::checkSalary(salary) == 0) {
			cout << "minum salary is 5000";
			cin >> salary;
		}
		return salary;
	}
};

