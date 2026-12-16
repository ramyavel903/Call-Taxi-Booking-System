# Call Taxi Booking System

## Project Description
The Call Taxi Booking System is a console-based application developed using C programming. It manages taxi bookings, allocates available taxis based on distance and availability, and calculates customer fares.

## Features
- Book a taxi for customers.
- Allocate the nearest available taxi.
- Select taxis based on minimum earnings when distances are equal.
- Calculate taxi fares automatically.
- Calculate pickup and drop times.
- Display taxi booking details and total earnings.
- Add new taxis dynamically.
- Reject bookings when no taxi is available.

## Technologies Used
- C Programming
- Structures
- Dynamic Memory Allocation
- Functions
- Arrays and Pointers

## Booking Rules
- There are six locations: A, B, C, D, E and F.
- Each adjacent location is 15 km apart.
- Travel time between adjacent locations is 1 hour.
- Minimum fare is Rs. 100 for the first 5 km.
- Additional fare is Rs. 10 per km.
- All taxis initially start at location A.

## Project Structure

```text
Call-Taxi-Booking-System/
│
├── src/
│   └── main.c
│
├── screenshots/
│
├── README.md
└── .gitignore
```

## How to Run

### Compile

```bash
gcc src/main.c -o call_taxi
```

### Execute on Windows PowerShell

```powershell
.\call_taxi.exe
```

### Execute on Linux / macOS

```bash
./call_taxi
```

## Menu Options
1. Book Taxi for a Customer
2. Display Taxi Details
3. Add Taxi
4. Exit

## Author
Ramya V

## Project Type
C Programming Mini Project