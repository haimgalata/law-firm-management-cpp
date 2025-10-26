#pragma once
#include<iostream>
#include<string>
using namespace std;

#include"Client.h"
#include "Person.h"

// Constants for calculating salary
const int PRICE_PER_CLIENT = 1000;
const int PRICE_PER_YEAR_OF_EXPERIENCE = 500;

class Lowyer :public Person
{
private:
	int experience;
	Client** activeClient;// Array of pointers to active clients
	int numActiveClient;
	Client** pastClient;// Array of pointers to past clients
	int numPastClient;
public:
	Lowyer(const string& name, int id, int exp);// Constructor to initialize the lawyer with a name, id, and experience
	~Lowyer();// Destructor 
	void print() const override;// Method to print the lawyer's details, overrides the base class method
	int getNumActiveClient();
	int getSalary() const;
	void closingCase(int id); // Method to close a case for a client with a given id
	void addPastClient(Client& newClient);// Method to add a client to the list of past clients
	void deleteClient(int index);// Method to delete a client from the list of active clients at a given index
	Lowyer& operator+=(Client& newClient);// Overloaded += operator to add a new client to the list of active clients

};

