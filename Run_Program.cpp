#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

class ParkingSystem
{
private:
    // ----- Temporary stand-ins for teammates' functions -----
    // They only let this file run on its own.
    int readInteger(string message)
    {
        int value;
        while (true)
        {
            cout << message;
            if (cin >> value)
                return value;
            if (cin.eof())
                return 8;
            cout << "Invalid input! Please enter a number.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }
    void parkCar()            { cout << "\n[Park a Car]\n"; }
    void removeCar()          { cout << "\n[Remove a Car]\n"; }
    void displayDashboard()   { cout << "\n[View All Slots]\n"; }
    void searchCar()          { cout << "\n[Search Car]\n"; }
    void showAvailableSlots() { cout << "\n[Available Slots]\n"; }
    void showOccupiedSlots()  { cout << "\n[Occupied Slots]\n"; }
    void showStatistics()     { cout << "\n[Statistics]\n"; }

public:
    // ================= MY PART: RUN PROGRAM =================
    // Menu loop
    void run()
    {
        int choice;
        do
        {
            cout << "\n\n===== PARKING MANAGEMENT SYSTEM =====\n";
            cout << "1. Park a Car\n";
            cout << "2. Remove a Car\n";
            cout << "3. View All Parking Slots\n";
            cout << "4. Search Car by Ticket ID\n";
            cout << "5. Show Available Slots\n";
            cout << "6. Show Occupied Slots\n";
            cout << "7. Show Total Parking Statistics\n";
            cout << "8. Exit Program\n";
            choice = readInteger("Enter your choice: ");
			system("cls");
            switch (choice)
            {
                case 1: parkCar(); break;
                case 2: removeCar(); break;
                case 3: displayDashboard(); break;
                case 4: searchCar(); break;
                case 5: showAvailableSlots(); break;
                case 6: showOccupiedSlots(); break;
                case 7: showStatistics(); break;
                case 8:
                    cout << "\nThank you for using the Parking Management System!\n";
                    break;
                default:
                    cout << "\nInvalid choice! Please select from 1 to 8.\n";
            }
        } while (choice != 8);
    }
};

int main()
{
    ParkingSystem system;
    system.run();
    return 0;
}