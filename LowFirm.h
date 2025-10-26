#pragma once
#include<iostream>
#include<string>
using namespace std;

#include"Person.h"
#include"Client.h"
#include"Lowyer.h"

class LowFirm
{
private:
	string name;
	Person** peopleUnderTheFirm;// Array of pointers to people under the firm
	int numOfPeople;
public:
	LowFirm(const string& name); // Constructor
	~LowFirm();// Destructor
	void addClient(const string& name, int id);// Method to add a new client to the law firm
	void addLowyer(const string& name, int id, int experience);// Method to add a new lawyer to the law firm
	void chooseLowyer();// Method to choose a lawyer for a client
	void printAllLowyer();// Method to print details of all lawyers in the firm
	void printActiveClient();// Method to print details of active clients
	void printLowyerWithMaxClient();// Method to print details of the lawyer with the most clients
	void closingCase(int clientId, int lowyerId);// Method to close a case for a client with a given id by a lawyer with a given id
};

