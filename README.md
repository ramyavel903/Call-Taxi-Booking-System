# Call Taxi Booking System

## Project Overview

The Call Taxi Booking System is a console-based application developed using the C programming language. It helps manage taxi bookings, allocate available taxis, calculate fares, and display taxi booking details.

## Features

- Book a taxi from one location to another.
- Allocate an available taxi at the pickup location.
- If no taxi is available at the pickup location, find the nearest available taxi.
- If multiple taxis are equally suitable, prefer the taxi with lower total earnings.
- Calculate the journey fare.
- Display taxi and booking details.
- Add additional taxis to the system.
- Track taxi earnings.

## Technologies Used

- Programming Language: C
- Compiler: GCC
- Standard: C99

## Location and Fare Details

- Locations: A, B, C, D, E and F.
- Distance between adjacent locations: 15 km.
- Travel time between adjacent locations: 60 minutes.
- Minimum fare: ₹100 for the first 5 km.
- Additional fare: ₹10 per km after the first 5 km.
- All taxis initially start at location A.

## Project Structure

```text
Call-Taxi-Booking-System/
│
├── src/
│   └── main.c
│
├── README.md
└── .gitignore
```

## How to Run

1. Download or clone this repository.
2. Open the project folder in a C IDE or terminal.
3. Compile the source code using GCC:

```bash
gcc -std=c99 src/main.c -o call_taxi
```

4. Run the program:

**Windows:**
```bash
call_taxi.exe
```

**Linux / macOS:**
```bash
./call_taxi
```

## Note

This is a console-based mini project developed for learning and practicing C programming concepts such as structures, functions, arrays, dynamic memory allocation and conditional logic.

Booking records are maintained during the current program execution.

## Author

Ramya V

## License

This project is available for educational and learning purposes.
