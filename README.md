# Date Management Library (C++ OOP)

A comprehensive and robust C++ library built using **Object-Oriented Programming (OOP)** principles to handle, manipulate, and calculate dates with high precision. This library provides a wide range of utilities, from simple date printing to complex age calculations and calendar generation.

## 🚀 Features

*   **System Date Retrieval:** Automatically get the current system date.
*   **Multiple Constructors:** 
    *   Initialize with current system date.
    *   Initialize with a string format (`DD/MM/YYYY`).
    *   Initialize with specific `Day, Month, Year`.
    *   Initialize using `Year` and `Total Days` (Day of Year).
*   **Calendar Generation:** Generate and print formatted calendars for any specific month or an entire year.
*   **Date Arithmetic:** Add days to a specific date with automatic transition between months and leap years.
*   **Comparison Logic:** Static methods to compare dates (Before, After, Equal).
*   **Age Calculator:** Calculate age in total days from a birthdate to the current system date.
*   **Validation:** Built-in checks for Leap Years and Date Validity.

---

## 📸 Project Preview
<img width="482" height="459" alt="image" src="https://github.com/user-attachments/assets/d720756f-6e29-40d7-ae3f-07dc264d927a" />

---

## 🛠 Built With
*   **Language:** C++
*   **Concepts:** Object-Oriented Programming (OOP), Static Methods, Constructors, Data Encapsulation.
*   **Libraries:** `<iostream>`, `<ctime>`, `<string>`, `<cstdio>`.

---

## 📂 Project Structure
*   `date.h`: The header file containing the class definition and method prototypes.
*   `date.cpp`: The implementation file containing the logic for all date operations.
*   `main.cpp`: A sample file to demonstrate and test all library functionalities.

---

## 💻 How to Run
1.  Clone the repository:
    ```bash
    git clone https://github.com/YourUsername/Date-Manager-Library-CPP.git
    ```
2.  Open the project in your favorite IDE (e.g., CodeBlocks, VS Code, CLion).
3.  Compile and run `main.cpp`.

---

## 🧪 Example Usage
```cpp
// Create a birthdate object
clsDate BirthDate(9, 5, 2004);

// Calculate age in days automatically using system date
int totalDays = clsDate::Calculate_Age_In_Days(BirthDate);

cout << "Total Age in Days: " << totalDays;
```
📜 License

Developed by Aubai Mahmoud. 
Inspired by advanced programming logic and OOP best practices.
