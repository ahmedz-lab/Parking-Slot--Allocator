// Dashboard and Search part of ParkingSystem
// These are class members: they go inside class ParkingSystem
// and will not compile on their own.

// ---------- DASHBOARD (menu option 3) ----------
    void displayDashboard()
    {
        cout << "\n========== PARKING DASHBOARD ==========\n";
        int currentFloor = 0;
        for (ParkingSlot* cur = head; cur != NULL; cur = cur->next)
        {
            if (cur->floor != currentFloor)
            {
                currentFloor = cur->floor;
                cout << "\nFLOOR " << currentFloor << endl;
            }
            cout << "Slot " << cur->slot << ": ";
            if (cur->occupied)
            {
                cout << "[X] OCCUPIED - " << cur->carNumber
                     << " (Ticket: " << cur->ticketID << ")";
            }
            else
            {
                cout << "[ ] EMPTY";
            }
            cout << endl;
        }
    }

// ---------- SEARCH (menu option 4) ----------
    void searchCar()
    {
        int ticketID = readInteger("\nEnter ticket ID to search: ");
        ParkingSlot* node = findTicket(ticketID);

        if (node == NULL)
        {
            cout << "Ticket not found! The car may have already exited.\n";
            return;
        }

        cout << "\nParking Record Found!\n";
        cout << "Ticket ID: " << node->ticketID << endl;
        cout << "Car Number: " << node->carNumber << endl;
        cout << "Floor: " << node->floor << endl;
        cout << "Slot: " << node->slot << endl;
        cout << "Status: OCCUPIED\n";
    }

// ---------- HELPERS used by searchCar (also used by removeCar) ----------
    int readInteger(string message)
    {
        int value;
        while (true)
        {
            cout << message;
            if (cin >> value)
                return value;
            cout << "Invalid input! Please enter a number.\n";
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

    ParkingSlot* findTicket(int ticketID)
    {
        for (ParkingSlot* cur = head; cur != NULL; cur = cur->next)
        {
            if (cur->occupied && cur->ticketID == ticketID)
                return cur;
        }
        return NULL;
    }
