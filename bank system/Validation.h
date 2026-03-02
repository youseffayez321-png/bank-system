#pragma once
#include<iostream>
#include <string>
#include<cctype>
using namespace std;
class Validation{
public:
	static bool checkname(string name) {
		if (name.length() < 8||name.length()>20) {
			return false;
		}
		for (int i = 0; i < name.length(); i++) {
			if (!isalpha(name[i])) {
				return false;
			}	
		}
		return 1;
	}

	static bool checkpassword(string password) {
		if (password.length() < 8||password.length()>20) {
			return false;
		}
		else {
			bool hasupper = false, haslower = false, hasspecial = false, hasdigit = false;
			for (int i = 0; i < password.length(); i++) {

				//check upper==================
				if (!hasupper) {
					if (isupper(password[i])){
						hasupper = true;
					}
				}
				//check lower===================
				if (!haslower ) {
					if (islower(password[i])){
						haslower = true;
					}
				}
				//check digit===================
				if (!hasdigit) {
					if (isdigit(password[i])) {
						hasdigit = true;
					}
				}
				//check special===================
				if(!isdigit(password[i]) && !islower(password[i]) && !isupper(password[i])) {
					hasspecial = true;
				}
			}
			if (hasdigit == true && haslower == true && hasupper == true && hasspecial == true) {
				return true;
			}
			else {
				return false;
			}
		}

	}
	static bool checkBalance(double balance) {
		if (balance <= 1500) {
			return 0;
		}
		else {
			return 1;
		}
	}
	static bool checkSalary(double salary) {
		if (salary <= 5000) {
			return 0;
		}
		else {
			return 1;
		}
	}
};
