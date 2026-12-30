#include "ParkingSystem.h"

// Constructor: builds the 40 slots (replaces initializeParking)
ParkingSystem::ParkingSystem()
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

// Destructor: frees all nodes automatically (replaces freeParking)
ParkingSystem::~ParkingSystem()
{
    while (head != NULL)
    {
        ParkingSlot* temp = head;
        head = head->next;
        delete temp;
    }
}
