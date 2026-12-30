#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "1. Start" << endl;
    cout << "2. Open Settings" << endl;
    cout << "3. Exit" << endl;

    cout << "Enter your choice :- ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Starting The Application " << endl;
        break;
    case 2:
        cout << "Opening Settings " << endl;
        break;
    case 3:
        cout << "Exiting The Application " << endl;
        break;
    default:
        cout << "You entered the wronge choice!!" << endl;
        break;
    }
}