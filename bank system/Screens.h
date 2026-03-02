#pragma once
#include <iostream>
#include<fstream>
#include"ClientManger.h"
#include"EmployeeManager.h"
#include"AdminManger.h"
#include"FilesHelper.h"
using namespace std;
class Screens{
public:
	static void bankName() {
        cout << "*******   *     *   *****    *****         ******    *****    *     *   *   *\n";
        cout << "     *     **    *  *     *  *     *       *     *  *     *   **    *   *  *\n";
        cout << "    *      * *   *  *     *  *             *     *  *     *   * *   *   ***\n";
        cout << "   *       *  *  *  *     *  *   ****      ******   *******  *  *  *   *  *\n";
        cout << "  *        *   * *  *     *  *     *       *     *  *     *   *   * *   *   *\n";
        cout << "*******    *    **   *****    *****        ******   *     *   *    **   *    *\n";
	}

    static void welcome() {
        cout << "welcome to our bank\n ";
        cout << "We are happy to serve you!\n";
    }

    static void loginOptions() {
        cout << "login as:\n";
        cout << "1.client\n";
        cout << "2.employee\n";
        cout << "3.admin\n";
        cout << "4.exit\n";
    }

    static int loginAs() {
        loginOptions();
        int x;
        cin >> x;
        while (x < 1 || x>4) {
            cout << "Invalid choice, try again: \n";
            cin >> x;
        }
        return x;
    }
    static void logout() {
        cout << "logout successfully.";
    }

    static void loginScreen(int c) {
        int id;
        string password;
        cout << "\n--- ";
        switch (c) {
        case 1:cout << "client "; break;
        case 2:cout << "employee "; break;
        case 3:cout << "admin "; break;
            cout << "---\n";
        }
        bool running;
        cout << "enter you id:";
        cin >> id;
        cout << "enter your password:";
        cin >> password;
        switch (c) {
        case 1:Client *client = ClientManger::login(id,password);
            if (client == nullptr) {
                cout << "invalid";
            }
            else {
                while (running) {
                    cout << "login successfully";
                    running=ClientManger::clientOptions(client);
                }
            }
            break;
        case 2:Employee *employee = EmployeeManager::login(id,password);
            if (employee == nullptr) {
                cout << "invalid";
            }
            else {
                while (running) {
                    cout << "login successfully";
                    running = EmployeeManager::EmployeeOptions(employee);
                }
            }
            break;
        case 3:Admin *admin = AdminManger::login(id,password);
            if (admin == nullptr) {
                cout << "invalid";
            }
            else {
                while (running) {
                    cout << "login successfully";
                    running = AdminManger::AdminOptions(admin);
                }
            }
            break;
        }
        if (running == 0) {
            logout();
        }

    }
    static void runApp() {
        FilesHelper::getClients();
        FilesHelper::getEmployees();
        FilesHelper::getAdmins();
        bankName();
        welcome();
        loginOptions();
        loginScreen(loginAs());

    }
};

