#include "Client.h"

Client::Client(const string& name, int id):Person(name,id),isActive(false){}

void Client::setStatus(bool a)
{
	isActive = a;
}

bool Client::getStatus() const 
{
	return isActive;
}

