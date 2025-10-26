#include "Lowyer.h"

// Constructor for Lowyer class, initializes name, id, experience, activeClient, and pastClient
Lowyer::Lowyer(const string& name, int id, int exp):Person(name,id),experience(exp) ,activeClient(nullptr), numActiveClient(0), pastClient(nullptr), numPastClient(0) {}
// Destructor for Lowyer class, deletes dynamically allocated memory for activeClient and pastClient arrays
Lowyer::~Lowyer()
{
	for (int i = 0; i < numActiveClient; i++)
	{
		delete activeClient[i];
	}
	delete[] activeClient;

	for (int i = 0; i < numPastClient; i++)
	{
		delete pastClient[i];
	}
	delete[] pastClient;
}
// Print method
void Lowyer::print() const
{
	Person::print();
	cout << "Active client: " << numActiveClient << endl;
	for (int i = 0; i < numActiveClient; i++)
		cout << i + 1 << ") " << activeClient[i]->getName() << ", " << activeClient[i]->getId() <<  endl;
}
// Method to get the number of active clients for the lawyer
int Lowyer::getNumActiveClient()
{
	return numActiveClient;
}
// Method to calculate and return the salary of the lawyer
int Lowyer::getSalary() const
{
	return numActiveClient * PRICE_PER_CLIENT + experience * PRICE_PER_YEAR_OF_EXPERIENCE;
}
// Method to close a case for a client with a given id
void Lowyer::closingCase(int id)
{
	bool flag = true;
	for (int i = 0; i < numActiveClient; i++)
	{
		if (id == activeClient[i]->getId())
		{
			activeClient[i]->setStatus(false);
			addPastClient(*activeClient[i]);
			deleteClient(i+1);
			flag = false;
			break;
		}
	}
	if (flag)
		cout << "The client does not exist\n" << endl;
}
// Method to add a client to the list of past clients
void Lowyer::addPastClient(Client& newClient)
{
	Client** newArray = new Client * [numPastClient + 1];

	for (int i = 0; i < numPastClient; i++)
		newArray[i] = pastClient[i];

	newArray[numPastClient] = &newClient;

	if (pastClient != nullptr)
		delete[] pastClient;

	pastClient = newArray;
	numPastClient++;
}
// Method to delete a client from the list of active clients at a given index
void Lowyer::deleteClient(int index)
{
	if (index > 0 && index <= numActiveClient && activeClient!=nullptr)
	{
		if (numActiveClient == 1)
		{
			delete[] activeClient;
			activeClient = nullptr;
			numActiveClient = 0; 
			return;
		}

		Client** newClientArr = new Client * [numActiveClient - 1];

		for (int i = 0; i < index-1; i++)
		{
				newClientArr[i] = activeClient[i];
		}

		for (int i = index; i < numActiveClient; i++)
		{
			newClientArr[i-1] = activeClient[i];
		}
		delete[] activeClient;
		activeClient = newClientArr;
		numActiveClient--;
	}
	else
		cout << "Index out of range\n" << endl;
}
// Overloaded += operator to add a new client to the list of active clients
Lowyer& Lowyer::operator+=(Client& newClient)
{
	for (int i = 0; i < numActiveClient; i++)
	{
		if (activeClient[i]->getId() == newClient.getId())
		{
			cout << "He his alreday client of this lawyer\n" << endl;
			return *this;
		}
	}

	Client** newClientArr = new Client * [numActiveClient + 1];

	for (int i = 0; i < numActiveClient; i++)
			newClientArr[i] = activeClient[i];

	newClient.setStatus(true);
	newClientArr[numActiveClient] = &newClient;
	delete[] activeClient;
	activeClient = newClientArr;
	numActiveClient++;
	cout << "The association of the client with a lawyer was carried out successfully!\n" << endl;
	return *this;
}
 
