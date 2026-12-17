# Student Record Management System

A menu-driven console application written in **C** to manage student records using a **singly linked list**. Records can be added, deleted, modified, displayed, sorted, and saved to / loaded from a file.

## Features

| Key | Operation | Description |
|---|---|---|
| A/a | Add | Add a new student. Roll number is generated automatically. |
| D/d | Delete | Delete a record by Roll Number or by Name. |
| S/s | Show | Display all records in a table. |
| M/m | Modify | Find a record by Roll Number, Name or Percentage, then change its Name and/or Percentage. |
| V/v | Save | Write all records to `student.dat`. |
| T/t | Sort | Display records sorted by Name (A to Z) or by Percentage (highest first). |
| E/e | Exit | Save and Exit, or Exit without saving. |

Highlights:

- Records are **loaded automatically** from `student.dat` when the program starts.
- Roll numbers continue from the highest saved roll number, so there are no duplicates after a restart.
- If several students share the same name or percentage, the matching records are listed and you choose one by Roll Number.
- Handles empty list, invalid menu choice, and missing roll number or name without crashing.

## Project Structure

```
StudentManagementSystem/
├── Makefile
├── student.h       # Structure, global variable, function prototypes
├── main.c          # Menu and program flow
├── stud_add.c      # Add a record
├── stud_del.c      # Delete a record
├── stud_show.c     # Display all records
├── stud_mod.c      # Modify a record (search by roll / name / percentage)
├── stud_sort.c     # Sort by name / percentage
├── stud_save.c     # Save to file and load from file
└── stud_exit.c     # Save and exit / exit without saving
```

## Data Structure

```c
typedef struct student {
    int rollno;
    char name[20];
    float percentage;
    struct student *next;
} ST;
```

## How It Works

- The head pointer lives in `main()`. Functions that can change the head (add, delete, modify, load) receive `ST **`. Functions that only read the list (show, save, sort, exit) receive `ST *`.
- **Save** writes one record per line. The `next` pointer is never stored in the file.
- **Load** reads the file line by line, creates a node for each record, and links them in order.
- **Sort** builds a temporary array of node pointers and sorts that array (selection sort), so the original linked list order is not changed.

## Data File Format

`student.dat` is a plain text file, one record per line:

```
1  Mani  75.50
2  Teja  81.50
```

Format: `RollNo  Name  Percentage`

> Names must be a single word (no spaces) and up to 19 characters.

## Requirements

- Linux / Ubuntu (or WSL)
- `gcc` and `make`

```
sudo apt update
sudo apt install build-essential
```

## Build and Run

```
make
./outfile
```

Without make:

```
gcc *.c -o outfile
./outfile
```

To remove build files:

```
make clean
```

> Run the program from the same folder every time. `student.dat` is created in, and read from, the current directory.

## Sample Menu

```
+--------------------------------------+
|     STUDENT RECORD MENU              |
+--------------------------------------+
| A/a : Add New Record                 |
| D/d : Delete a Record                |
| S/s : Show the list                  |
| M/m : Modify a Record                |
| V/v : Save                           |
| T/t : Sort                           |
| E/e : Exit                           |
+--------------------------------------+
```

## Sample Output

Show:

```
* * * *  STUDENT RECORD LIST * * * *
--------------------------------------
Roll No     Name          Percentage
--------------------------------------
1           Mani          75.50
2           Teja          81.50
--------------------------------------
```

Sort by Percentage:

```
        *** STUDENTS RECORD SORTED BASED ON PERCENTAGE ***
        +----------------------------------------------+
        |Roll Number    |   Name        |  Percentage  |
        +----------------------------------------------+
        | 2             | Teja          |  81.50       |
        | 1             | Mani          |  75.50       |
        +----------------------------------------------+
```

## Important Notes

- Changes stay in memory until you press **V/v** or choose **Save and Exit**. Exiting without saving discards them.
- The screen is cleared with the `clear` command, so the program is intended for Linux terminals.

## Concepts Used

- Structures and `typedef`
- Singly linked list (insert at end, delete by key, search, traversal)
- Pointer to pointer (`ST **`) and call by reference
- Dynamic memory allocation (`malloc`, `free`)
- File handling (`fopen`, `fprintf`, `fscanf`, `fclose`)
- Sorting using an array of pointers
- Multi-file project with a header file and a Makefile

## Author

Maniteja ([mani585-tej](https://github.com/mani585-tej))
