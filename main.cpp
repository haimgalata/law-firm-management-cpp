#include "LowFirm.h"
#include <iostream>
using namespace std;

#define EXIT 8

void Menu() {
    cout << "1. Add a client to the office" << endl;
    cout << "2. Add a lawyer to the office" << endl;
    cout << "3. Assign a lawyer to a client" << endl;
    cout << "4. Print details of all lawyers" << endl;
    cout << "5. Print details of all active clients" << endl;
    cout << "6. Print details of lawyers with the maximum number of active clients" << endl;
    cout << "7. Close a client's case" << endl;
    cout << "8. Exit the system\n" << endl;
}

int main() 
{
    string name;
    cout << "Please enter the law firm name: ";
    cin >> name;
    LowFirm* l = new LowFirm(name);
    int choice = 0;
    int id;

    while (choice != EXIT) {
        cout << "Choose an option:" << endl;
        Menu();
        cout << "Please enter the option number: ";
        cin >> choice;

        switch (choice) {
        case 1:cout << "enter client name: ";
            cin >> name;
            cout << "enter client ID: ";
            cin >> id;
            if (id < 0) //input check
                cout << "input incorrect!" << endl;
            else l->addClient(name, id);
            cout << endl;
            break;
        case 2:cout << "enter lawyer name: ";
            cin >> name;
            cout << "enter lawyer ID: ";
            cin >> id;
            if (id < 0) //input check
                cout << "input incorrect!" << endl;
            else {
                cout << "enter lawyer experience: ";
                int exp;
                cin >> exp;
                if (exp < 0) //input check
                    cout << "input incorrect!" << endl;
                else l->addLowyer(name, id, exp);
                cout << endl;
            }
            break;
        case 3:
            l->chooseLowyer();
            break;
        case 4:
            l->printAllLowyer();
            break;
        case 5:
            l->printActiveClient();
            break;
        case 6:
            l->printLowyerWithMaxClient();
            break;
        case 7:
            int clientId, lowyerId;
            cout << "enter client ID: ";
            cin >> clientId;
            if (clientId < 0) //input check
                cout << "input incorrect!" << endl;
            else {
                cout << "enter lawyer ID: ";
                int lowyerId;
                cin >> lowyerId;
                if (lowyerId < 0) //input check
                    cout << "input incorrect!" << endl;
                else l->closingCase(clientId, lowyerId);
            }
            break;
        case 8:
            break;
        default:
            cout << "Invalid choice, please try again." << endl;
        }
    }
    
    delete l;

    return 0;
}