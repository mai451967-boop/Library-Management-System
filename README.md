# Library Management System (C++ Console Application)

A simple, menu-driven C++ console application developed for the **Faculty of Computers and Information Technology - Innovation University** course project. The system simulates daily library operations including borrowing books, calculating late return fines, selling used books, and tracking session statistics.

---

## Team Members
* **Mai Elsayed Abdelmoneim Elsayed** – ID: `26030225`
* **Menna Ibrahim Hussin Abdelhamed Alaam** – ID: `26030203`
* **Haya Tarek Diab Salama Elsabbah** – ID: `26030065`
* **Mariam Medhat Abdullah Hassan boray** – ID: `26030358`

---

## Features & Functionality
1. **Borrow Books (Batch Processing):** Allows borrowing multiple books in a single session using a `for` loop, enforcing a 14-day limit for non-students while granting extensions for university students.
2. **Return Book & Late Fine Calculator:** Calculates overdue fines (`5.0 EGP/day` after 14 days) and applies a `20%` discount for library membership holders.
3. **Buy Used Books:** Calculates total purchase cost and automatically applies a `15%` bulk discount if the user buys 3 or more books or if the total exceeds `200 EGP`.
4. **Session Summary:** Displays the total number of books processed and total revenue collected during the session.
5. **Input Validation:** Prevents crashes and invalid entries (negative numbers, zero quantities/prices, non-numeric menu inputs, and out-of-range choices).

---

## Programming Concepts Used
* **Variables & Constants:** `int`, `double`, `char`, `string`, `bool`, and `const` for fixed rates.
* **Control Structures:** `switch-case-default` for menu navigation, `if/else`, `nested if`, and logical operators (`&&`, `||`).
* **Loops:** `do-while` for the main menu, `for` for batch book processing, and `while` for input validation.

---

## How to Run the Program
1. Download or clone this repository.
2. Open **Visual Studio** and create a new **Empty Project (C++)** or **Console App**.
3. Add `main.cpp` to the **Source Files** folder.
4. Press `Ctrl + F5` (or click **Local Windows Debugger**) to build and run the application.
5.
