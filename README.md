<div align="center">

# Student Database Management System 
### C-Based Student Data Record System (C — Singly Linked List)

![Language](https://img.shields.io/badge/Language-C-00599C?style=flat-square&logo=c&logoColor=white)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Singly%20Linked%20List-2ea44f?style=flat-square)
![Build](https://img.shields.io/badge/Build-GNU%20Make-blue?style=flat-square)
![Platform](https://img.shields.io/badge/Platform-Linux%20%7C%20macOS%20%7C%20WSL-lightgrey?style=flat-square)

A modular, menu-driven **Student Database Management System** written in C. Records are stored dynamically in memory using a **Singly Linked List (SLL)** and persisted across sessions via flat-file storage (`database.txt`).

</div>

---

## Table of Contents

- [Overview](#overview)
- [Features](#features)
- [Project Structure](#project-structure)
- [Student Record Schema](#Student-Record-Schema)
- [Add Record](#Add-Record)
- [Print Record](#Print-Record)
- [Getting Started](#Getting-Started)
- [Menu Reference](#Menu-Reference)
- [Edit Record](#Edit-Record)
- [Find Record](#Find-Record)
- [Reverse Record](#Reverse-Record)
- [File Persistence Format](#File-Persistence-Format)

---

## Overview

The Student Database Management System is a menu-driven application developed using C programming. It is designed to perform basic student database operations efficiently, providing an easy way to manage student information.

The application allows users to add, delete, search, display, and sort student records. It also supports saving student information using file handling, ensuring that records can be stored and retrieved whenever required.

This project demonstrates the practical application of C programming concepts such as structures, pointers, functions, file handling, and memory management.

---
## Features

- **Add Student Records (`a/A`)** — Dynamically allocates nodes using `malloc()` and enforces unique Student IDs (duplicates are rejected).
- **Display All Records (`p/P`)** — Traverses the linked list and prints formatted student profiles.
- **Persistent File Storage (`s/S`)** — Saves all records to `database.txt` and automatically reloads existing data on startup using `syncfile()`.
- **Delete Records (`d/D`)** — Unlinks target nodes cleanly (head, middle, or tail) and releases memory with `free()`.
- **Edit Records (`e/E`)** — Interactive sub-menu to update Name, Date of Birth, Academic Marks, Contact Number, or Email ID.
- **Search Records (`f/F`)** — Look up students by exact Student ID or case-insensitive partial Name match.
- **Non-Destructive Reverse Display (`r/R`)** — Prints records in reverse order via recursion without modifying the linked list or the saved file.
- **Clean Architecture** — One dedicated `.c` source file per operation, shared `student.h` header utilizing `typedef`, `enum`, and `union`, and automated builds with `Makefile`.

---

## Project Structure

```text
Student_Database_SLL/
├── student.h           # Struct, enum, union definitions & function prototypes
├── main.c              # Entry point, startup sync, and interactive menu loop
├── utils.c             # Safe input helpers, case-insensitive search, & memory cleanup
├── add_record.c        # Node creation, duplicate ID check, and list insertion
├── print_records.c     # Linked list traversal and display
├── find_record.c       # Search by exact Student ID or partial Name
├── edit_record.c       # Field-by-field record editor with sub-menu
├── delete_record.c     # Safe node removal and deallocation
├── reverse_records.c   # Recursive reverse display (read-only)
├── save.c              # Serializes linked list to database.txt
├── syncfile.c          # Rebuilds linked list from database.txt on launch
├── Makefile            # Automated compilation & cleanup rules
├── .gitignore          # Excludes compiled binaries, object files, and runtime DB
├── README.md           # GitHub project documentation
└── readme.txt          # Plain-text usage instructions
```

---

## Student Record Schema

Each node in the Singly Linked List stores:

| Field | Format / Example | Notes |
| :--- | :--- | :--- |
| **Student ID** | `V25HE11G5` | Unique identifier; duplicates are rejected |
| **Student Name** | `Vijaya` | Supports spaces |
| **Date of Birth** | `20/01/2004` | Stored as `DD/MM/YYYY` |
| **Marks (%)** | Matric, Inter **or** Diploma, Graduation | Uses an `enum` + `union` for Inter/Diploma |
| **Contact Number** | `9876543210` | Stored as string |
| **Email ID** | `vijaya@example.com` | Stored as string |

---

## Add Record
<p align="center">
   <img src="images/Add.png" alt="Student Database Add Record" width="750"/>
</p>   


## Print Record
<p align="center">
   <img src="images/Print.png" alt="Student Database Print Record" width="750"/>
</p>   

## Getting Started

### Prerequisites

- `gcc` (GNU Compiler Collection) or `clang`
- `make` (GNU Make)

### Build & Run

1. **Clone or extract the repository:**
   ```bash
   cd Student_Database_SLL
   ```

2. **Compile the project:**
   ```bash
   make
   ```
   This compiles all modules with `-Wall -Wextra -g` and generates the `./dataBase` executable.

3. **Run the application:**
   ```bash
   ./dataBase
   ```

4. **Clean build artifacts:**
   ```bash
   make clean
   ```

---

## Menu Reference

```text
--------------- MENU ---------------
a/A : Add a new student record
p/P : Print the records from database
s/S : Save the database in a file
d/D : Delete a record
e/E : Edit a record
f/F : Find a student
r/R : Reverse the records of current display
q/Q : Quit from app
------------------------------------
```

### Edit Sub-Menu (`e/E`)
1. Name
2. Date of Birth (`D.O.B`)
3. Percentage (Matriculation, Inter/Diploma, Graduation)
4. Contact Number
5. Email ID

---

## Edit Record
<p align="center">
   <img src="images/Edit.png" alt="Student Database Edit Record" width="750"/>
</p>   


## Find Record
<p align="center">
   <img src="images/Find.png" alt="Student Database Find Record" width="750"/>
</p>   


## Reverse Record
<p align="center">
   <img src="images/Reverse.png" alt="Student Database Reverse Record" width="750"/>
</p>   




## File Persistence Format

Records are saved in `database.txt` using a pipe-delimited (`|`) format so spaces inside student names are preserved cleanly:

```text
V25HE11G5|Vijaya|20/01/2004|92.50|1|88.00|84.20|9876543210|vijaya@example.com
V24HE2R2|Riya|22/03/2002|89.00|2|91.50|86.40|9123456789|riya@example.com
```
*(Column 5 stores the qualification enum: `1` = Inter, `2` = Diploma.)*

---
## Project By

Sri Naga Vijaya Garapati

B.Tech – Electronics and Communication Engineering

Vector India C Project

C | Single Linked List | File Handling

---

<div align="center">

**C | Single Linked List | File Handling**

*Saves students data. Edit/Modify data. Prints data. Displays student records.*

</div>

