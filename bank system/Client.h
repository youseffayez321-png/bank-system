#pragma once
#include<iostream>
#include<string>
#include"Person.h"
#include<vector>
using namespace std;
class Client:public Person{
	double balance;
public:
	static vector<Client>clients_list;

	Client() :Person() {
		this->balance = 0;
	}

	Client(int id, string name, string password,double balance) :Person(id,name,password) {
		this->balance = balance;
	}

	void setBalance(double balance) {
		if (Validation::checkBalance(balance)) {
			this->balance = balance;
		}
	}
	double getBalance() {
		return this->balance;
	}

	void deposit(double amount) {
		this->balance += amount;
	}

	void withdraw(double amount) {
		if (amount > balance) {
			cout << "you dont have this amount to withdraw"<<endl;
		}
		else {
			this->balance -= amount;
		}
	}

	void trasferTo(Client &c, double amount) {
		if (amount > balance) {
			cout << "you dont have this amount to transfer"<<endl;
		}
		else {
			this->balance -= amount;
			c.balance += amount;
		}
	}

	double checkBalance() {
		return this->balance;
	}

	 void display() {
		cout << "name:" << getName() << endl;
		cout << "id:" << getId() << endl;
		cout << "password:" << getPassword() << endl;
		cout << "Balance:" << getBalance() << endl;
	}

};

