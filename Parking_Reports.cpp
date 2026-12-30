// Report functions from ParkingSystem (these are class members)

void showAvailableSlots()
{
    int count = 0;
    cout << "\n========== AVAILABLE SLOTS ==========\n";
    int currentFloor = 0;
    for (ParkingSlot* cur = head; cur != NULL; cur = cur->next)
    {
        if (cur->floor != currentFloor)
        {
            if (currentFloor != 0) cout << endl;
            currentFloor = cur->floor;
            cout << "\nFLOOR " << currentFloor << ": ";
        }
        if (!cur->occupied)
        {
            cout << "Slot " << cur->slot << "  ";
            count++;
        }
    }
    cout << endl;
    cout << "\nTotal Available Slots: " << count << endl;
}

void showOccupiedSlots()
{
    int count = 0;
    cout << "\n========== OCCUPIED SLOTS ==========\n";
    int currentFloor = 0;
    for (ParkingSlot* cur = head; cur != NULL; cur = cur->next)
    {
        if (cur->floor != currentFloor)
        {
            if (currentFloor != 0) cout << endl;
            currentFloor = cur->floor;
            cout << "\nFLOOR " << currentFloor << ": ";
        }
        if (cur->occupied)
        {
            cout << "Slot " << cur->slot << " (" << cur->carNumber << ")  ";
            count++;
        }
    }
    cout << endl;
    cout << "\nTotal Occupied Slots: " << count << endl;
}

void showStatistics()
{
    int occupied = 0;
    for (ParkingSlot* cur = head; cur != NULL; cur = cur->next)
    {
        if (cur->occupied)
            occupied++;
    }
    int empty = TOTAL_SLOTS - occupied;

    cout << "\n========== PARKING STATISTICS ==========\n";
    cout << "Total Floors: " << FLOORS << endl;
    cout << "Total Parking Slots: " << TOTAL_SLOTS << endl;
    cout << "Currently Occupied Slots: " << occupied << endl;
    cout << "Currently Empty Slots: " << empty << endl;
    cout << "Total Available Capacity: " << empty << endl;
}
