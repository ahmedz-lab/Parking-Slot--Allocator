#ifndef PARKING_SYSTEM_H
#define PARKING_SYSTEM_H

#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

class ParkingSystem
{
private:
    static const int FLOORS = 4;
    static const int SLOTS = 10;
    static const int TOTAL_SLOTS = FLOORS * SLOTS;

    // One node of the linked list = one parking slot
    struct ParkingSlot
    {
        int floor;
        int slot;
        bool occupied;
        string carNumber;
        int ticketID;
        ParkingSlot* next;
    };

    ParkingSlot* head;
    int nextTicketID;

    // Member functions (defined outside this header)
    int readInteger(string message);
    ParkingSlot* findTicket(int ticketID);
    bool carAlreadyParked(string carNumber);
    void parkCar();
    void removeCar();
    void displayDashboard();
    void searchCar();
    void showAvailableSlots();
    void showOccupiedSlots();
    void showStatistics();

public:
    // Constructor: builds the 40 slots
    ParkingSystem()
    {
        head = NULL;
        nextTicketID = 1001;
        ParkingSlot* tail = NULL;

        for (int i = 1; i <= FLOORS; i++)
        {
            for (int j = 1; j <= SLOTS; j++)
            {
                ParkingSlot* node = new ParkingSlot;
                node->floor = i;
                node->slot = j;
                node->occupied = false;
                node->carNumber = "";
                node->ticketID = 0;
                node->next = NULL;

                if (head == NULL)
                    head = node;
                else
                    tail->next = node;
                tail = node;
            }
        }
    }

    // Destructor: frees all nodes
    ~ParkingSystem()
    {
        while (head != NULL)
        {
            ParkingSlot* temp = head;
            head = head->next;
            delete temp;
        }
    }

    // Menu loop (defined outside this header)
    void run();
};

#endif
