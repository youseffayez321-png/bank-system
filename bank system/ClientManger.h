#pragma once
#include<iostream>
#include "Person.h"
#include "Client.h"
#include"EntryData.h"
#include"FileManager.h"
using namespace std;
class ClientManger {
public:
	static void saveallclients() {
		FileManager::removeAllClients();
		for (int i = 0; Client::clients_list.size(); i++) {
			FileManager::AddClient(Client::clients_list[i]);
		}
	}
	static void printClientMenu() {
		cout << "1.deposit money." << endl;
		cout << "2.withdraw money." << endl;
		cout << "3.trasferTo." << endl;
		cout << "4.checkBalance." << endl;
		cout << "5.update password." << endl;
		cout << "6.view your profile." << endl;
		cout << "0.logout" << endl;
	}
	static void updatePassword(Person* person) {
		string newpass;
		cout << "enter new password";
		cin >> newpass;
		newpass = EntryData::readpassword(newpass);
		person->setPassword(newpass);
	}
	
	//               LOGIN

	static Client* login(int id, string password) {
		for (int i = 0; i < Client::clients_list.size(); i++) {
			if (Client::clients_list[i].getId() == id && Client::clients_list[i].getPassword() == password) {
				return &Client::clients_list[i];
			}
		}
			return nullptr;
	}
	static bool clientOptions(Client* client) {
		int x;
		printClientMenu();
		cin >> x;

		switch (x) {
		case 1:
			cout << "enter money you want to deposite";
			double amount;
			cin >> amount;
			client->deposit(amount);
			saveallclients();
			break;
		case 2:
			cout << "enter money you want to withdraw";
			double amount;
			cin >> amount;
			client->withdraw(amount);
			saveallclients();
			break;
		case 3:
			int id;
			double amount;
			Client* reciver = nullptr;
			cout << "enter reciver id:";
			cin >> id;
			for (Client& c : Client::clients_list) {
				if (c.getId() == id) {
					reciver = &c;
					break;
				}
			}
			if (reciver!=nullptr) {
				cout << "enter amount to transfer:";
				cin >> amount;
				client->trasferTo(*reciver, amount);
				saveallclients();
			}
			else {
				cout << "reciver doesnt exist";
			}
			break;
		case 4:
			client->checkBalance();
			break;
		case 5:
			updatePassword(client);
			saveallclients();
			break;
		case 6:
			client->display();
			break;
		case 0:
			return 0;
		}
	}
};

