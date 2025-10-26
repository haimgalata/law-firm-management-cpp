#include "Person.h"

Person::Person(const string& name, int id):name(name),id(id){}

void Person::print() const
{
	cout << "Name: " << name << ", Id: " << id << endl;
}

string Person::getName() const
{
	return name;
}

int Person::getId() const
{
	return id;
}


