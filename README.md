# Parking Slot Allocator

A C++ console program that manages 40 parking slots across four floors. Each slot is a node in a singly linked list. Built as a Data Structures and Algorithms lab project at SZABIST.

## Features
- Parks a car in the first free slot and issues a ticket ID (starting at 1001)
- Removes a car or searches for it by ticket ID
- Rejects duplicate cars and non-numeric menu input
- Shows all, available and occupied slots, plus parking statistics

## Concepts Used
Singly linked list, linear search, first-fit allocation, encapsulation

## How to Run (Windows)
    g++ "Parking Slot.cpp" -o parking
    parking.exe

## Limitations
- Data is lost when the program exits
- Registration numbers can't contain spaces and are case-sensitive
- Screen clearing uses `system("cls")`, which is Windows-only
