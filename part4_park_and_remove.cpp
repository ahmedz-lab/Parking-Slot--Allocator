    void parkCar()
    {
        string carNumber;
        cout << "\nEnter car registration number: ";
        cin >> carNumber;

        if (carAlreadyParked(carNumber))
        {
            cout << "This car is already parked!\n";
            return;
        }

        for (ParkingSlot* cur = head; cur != NULL; cur = cur->next)
        {
            if (!cur->occupied)
            {
                cur->occupied = true;
                cur->carNumber = carNumber;
                cur->ticketID = nextTicketID;
                cout << "\nCar Parked Successfully!\n";
                cout << "Car Number: " << carNumber << endl;
                cout << "Ticket ID: " << nextTicketID << endl;
                cout << "Assigned Floor: " << cur->floor << endl;
                cout << "Assigned Slot: " << cur->slot << endl;
                cout << "Status: Parked Successfully\n";
                nextTicketID++;
                return;
            }
        }
        cout << "\nParking Full! No available slots.\n";
    }

    void removeCar()
    {
        int ticketID = readInteger("\nEnter parking ticket ID: ");
        ParkingSlot* node = findTicket(ticketID);

        if (node == NULL)
        {
            cout << "Invalid ticket ID! No active parking record found.\n";
            return;
        }

        cout << "\nCar Found!\n";
        cout << "Ticket ID: " << ticketID << endl;
        cout << "Car Number: " << node->carNumber << endl;
        cout << "Exited From Floor: " << node->floor << endl;
        cout << "Exited From Slot: " << node->slot << endl;

        node->occupied = false;
        node->carNumber = "";
        node->ticketID = 0;
        cout << "Parking Status: Slot is now EMPTY\n";
    }

