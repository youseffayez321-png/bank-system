#include<fstream>
#include"Client.h"
#include "Admin.h"
#include "Employee.h"
#include<iostream>
using namespace std;
class DataSourceInterface{
public:
	//    Add
	virtual void addClient(Client&client)=0;
	virtual void addEmployee(Employee&employee)=0;
	virtual void addAdmin(Admin&admin)=0;
	//    getAll
	virtual void getAllClients()=0;
	virtual void getAllEmployees()=0;
	virtual void getAllAdmins()=0;
	//    removeAll
	virtual void removeAllClients()=0;
	virtual void removeAllEmployees()=0;
	virtual void removeAllAdmins()=0;
	//    destructor
	virtual ~DataSourceInterface() {}
	
};
