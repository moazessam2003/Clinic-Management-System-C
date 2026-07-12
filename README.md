# Clinic Management System

A simple console-based clinic management system written in C.  
The project was developed as part of an IMT Diploma assignment and demonstrates basic C programming concepts such as functions, structs, arrays, header files, input handling, and menu-driven program design.

## Project Description

This application helps manage basic clinic operations through two modes:

- **Admin mode**: used by clinic staff to add and edit patient records, reserve doctor appointment slots, and cancel reservations.
- **User mode**: used to view patient information and check today's reservations.

All data is stored in memory while the program is running, so records and reservations are reset when the program closes.

## Features

### Admin Mode

Admin access is protected by a password.

Default admin password:

```text
1234
```

Admin can:

- Add a new patient record
- Edit an existing patient record
- Reserve a time slot with the doctor
- Cancel a reservation

### User Mode

User can:

- View a patient record using the patient ID
- View all reservations for the current day

## Available Appointment Slots

The system supports five fixed appointment slots:

- 2:00 PM - 2:30 PM
- 2:30 PM - 3:00 PM
- 3:00 PM - 3:30 PM
- 4:00 PM - 4:30 PM
- 4:30 PM - 5:00 PM

## Project Structure

```text
Clinic project/
|-- main.c                  # Main program menu and mode selection
|-- admin.c                 # Admin features implementation
|-- admin.h                 # Admin declarations and shared data structures
|-- user.c                  # User features implementation
|-- user.h                  # User declarations
|-- clinic_management.cbp   # Code::Blocks project file
`-- README.md               # Project documentation
```

## How to Build and Run

### Option 1: Using Code::Blocks

1. Open `clinic_management.cbp` in Code::Blocks.
2. Build the project.
3. Run the executable from Code::Blocks.

### Option 2: Using GCC

If you have GCC installed, compile the project from the terminal:

```bash
gcc main.c admin.c user.c -o clinic_management
```

Then run it:

```bash
./clinic_management
```

On Windows, run:

```bash
clinic_management.exe
```

## Example Program Flow

1. Start the program.
2. Choose Admin mode.
3. Enter the admin password.
4. Add a patient record.
5. Reserve an available appointment slot for the patient.
6. Switch to User mode.
7. View the patient record or today's reservations.

## Notes

- Patient IDs must be unique.
- A slot can only be reserved by one patient at a time.
- The program currently does not save data to a file or database.
- Data is lost after closing the program.

## Possible Future Improvements

- Save patient records and reservations to a file
- Add delete patient feature
- Improve input validation
- Add date-based reservations
- Add search by patient name
- Add a graphical user interface

## Author

Moaz Essam
