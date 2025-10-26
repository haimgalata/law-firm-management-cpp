#pragma once
#include<iostream>
#include<string>
using namespace std;

#include"Person.h"

class Client:public Person
{
private:
	bool isActive; // Indicates whether the client is active or not
public:
	Client(const string& name, int id);// Constructor to initialize the client with a name and id
	void setStatus(bool a);// Method to set the active status of the client
	bool getStatus() const;// Method to get the active status of the client
};

