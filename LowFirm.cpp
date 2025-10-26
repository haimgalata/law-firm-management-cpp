#include "LowFirm.h"
// Constructor for LowFirm class, initializes name, numOfPeople, and peopleUnderTheFirm array
LowFirm::LowFirm(const string& name):name(name),numOfPeople(0),peopleUnderTheFirm(nullptr){}
// Destructor
LowFirm::~LowFirm()
{
	for (int i = 0; i < numOfPeople; i++)
		delete peopleUnderTheFirm[i];
	delete[] peopleUnderTheFirm;
}
// Method to add a client to the firm
void LowFirm::addClient(const string& name, int id)
{
	for (int i = 0; i < numOfPeople; i++)// Check if the client is already in the firm
	{
		if (id == peopleUnderTheFirm[i]->getId())
		{
			cout << "The client allredy int the firm\n" << endl;
			return;
		}
	}
	// Create a new array to hold the clients including the new client
	Person** temp = new Person * [numOfPeople + 1];
	for (int i = 0; i < numOfPeople; i++)
		temp[i] = peopleUnderTheFirm[i];
	temp[numOfPeople] = new Client(name, id);

	// Delete the old peopleUnderTheFirm array and assign the new array to peopleUnderTheFirm
	delete[] peopleUnderTheFirm;
	peopleUnderTheFirm = temp;
	numOfPeople++;
}
// Method to add a lawyer to the firm
void LowFirm::addLowyer(const string& name, int id, int experience)
{
	for (int i = 0; i < numOfPeople; i++)
	{
		if (id == peopleUnderTheFirm[i]->getId())
		{
			cout << "The lowyer allredy in the firm\n" << endl;
			return;
		}
	}

	Person** temp = new Person * [numOfPeople +1];

	for (int i = 0; i < numOfPeople; i++)
		temp[i] = peopleUnderTheFirm[i];

	temp[numOfPeople] = new Lowyer(name, id,experience);
	delete[] peopleUnderTheFirm;
	peopleUnderTheFirm = temp;
	numOfPeople++;
}
// Method to connect a client to a lawyer by selecting from the available lists
void LowFirm::chooseLowyer()
{
	/*Variables to store the indices of the selected client and lawyer, track of the current number of choices
	store the user's choices*/
	int lowyerIndex = 0, clientIndex = 0, runNumber = 0, choiseClient, choiseLawyer;

	// Display the list of clients to choose from
	cout << "To connect a client to a lawyer please select a client from the following list first:\n";
	for (int i = 0; i < numOfPeople; i++)
	{
		Client* client = dynamic_cast<Client*>(peopleUnderTheFirm[i]);
		if (client)
		{
			runNumber++;
			cout << runNumber << ") " << peopleUnderTheFirm[i]->getName() << endl;
		}
	}

	// Get the user's choice for the client
	do
	{
		cout << "Enter the client's number from the list: ";
		cin >> choiseClient;
	} while (choiseClient<1 || choiseClient>runNumber);
	cout << endl;

	runNumber = 0;// Reset the runNumber for the lawyer list

	// Find the index of the selected client
	for (int i = 0; i < numOfPeople; i++)
	{
		Client* client = dynamic_cast<Client*>(peopleUnderTheFirm[i]);
		if (client)
		{
			runNumber++;
			if (runNumber == choiseClient)
			{
				clientIndex = i;
				break;
			}
		}
	}

	runNumber = 0;

	// Display the list of lawyers to choose from
	cout << "Please select a lawyer from the following list\n";
	for (int i = 0; i < numOfPeople; i++)
	{
		Lowyer* lowyer = dynamic_cast<Lowyer*>(peopleUnderTheFirm[i]);
		if (lowyer)
		{
			runNumber++;
			cout << runNumber << ") " << peopleUnderTheFirm[i]->getName() << endl;
		}
	}
	do
	{
		cout << "Enter the lawyer's number from the list: ";
		cin >> choiseLawyer;
	} while (choiseLawyer<1 || choiseLawyer>runNumber);
	cout << endl;

	runNumber = 0;

	// Find the index of the selected lawyer
	for (int i = 0; i < numOfPeople; i++)
	{
		Lowyer* lowyer = dynamic_cast<Lowyer*>(peopleUnderTheFirm[i]);
		if (lowyer)
		{
			runNumber++;
			if (runNumber == choiseLawyer)
			{
				lowyerIndex = i;
				break;
			}
		}
	}

	// Connect the selected client to the selected lawyer
	Lowyer* lowyer = dynamic_cast<Lowyer*>(peopleUnderTheFirm[lowyerIndex]);
	Client* client = dynamic_cast<Client*>(peopleUnderTheFirm[clientIndex]);
	*lowyer += *client;
}
// Method to print all lawyers in the firm along with their salaries
void LowFirm::printAllLowyer()
{
	int j = 1;
	cout << "All lawyer list:\n";
	for (int i = 0; i < numOfPeople; i++)
	{
		Lowyer* lowyer = dynamic_cast<Lowyer*>(peopleUnderTheFirm[i]);
		if (lowyer)
		{
			cout << j << ")\n";
			lowyer->print();
			cout << "Salary: " << lowyer->getSalary() << endl;
			j++;
			cout << endl;
		}
	}
	cout << endl;
}
// Method to print active clients in the firm
void LowFirm::printActiveClient()
{
	cout << "Active client's list:\n";
	for (int i = 0; i < numOfPeople; i++)
	{
		Client* client = dynamic_cast<Client*>(peopleUnderTheFirm[i]);
		if (client)
		{
			if(client->getStatus())
			{
				cout << i + 1 << ")\n";
				client->print();
			}
		}
	}
	cout << endl;
}
// Method to print the lawyer with the maximum number of clients
void LowFirm::printLowyerWithMaxClient()
{
	int temp = 0, index = -1;

	// Find the lawyer with the maximum number of active clients
	for (int i = 0; i < numOfPeople; i++)
	{
		Lowyer* lowyer = dynamic_cast<Lowyer*>(peopleUnderTheFirm[i]);
		if (lowyer != nullptr)
		{
			if (lowyer->getNumActiveClient() > temp)
			{
				temp = lowyer->getNumActiveClient();
				index = i;
			}
		}
	}

	// Print the lawyer with the maximum number of clients
	if (index != -1)
	{
		cout << "Lawyer with max client:\n";
		peopleUnderTheFirm[index]->print();
	}
	else
		cout << "No lawyers found in the firm.\n";
}
// Method to close a case for a client handled by a lawyer
void LowFirm::closingCase(int clientId, int lowyerId)
{
	// Find the lawyer based on the provided lawyerId and close the case for the client
	for (int i = 0; i < numOfPeople; i++) 
	{
		if (peopleUnderTheFirm[i]->getId() == lowyerId)
		{
			Lowyer* lowyer = dynamic_cast<Lowyer*>(peopleUnderTheFirm[i]);
			lowyer->closingCase(clientId);
			return;
		}
	}
	cout << "no cases found" << endl;
}
