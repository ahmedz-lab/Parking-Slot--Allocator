#ifndef CLASS_AND_DATA_H
#define CLASS_AND_DATA_H

#include <string>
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
};

#endif
