#pragma once
#include<iostream>
#include<string>
using namespace std;

class Person
{
protected:
	string name; // Name of the person
	int id;      // ID of the person

public:
    Person(const string& name, int id);// Constructor to initialize name and id
    virtual ~Person() = 0 {} // Pure virtual destructor to make this class abstract
    virtual void print() const;// Virtual method to print person details
    string getName() const;    // Getter for the name
    int getId() const;    // Getter for the id

};

