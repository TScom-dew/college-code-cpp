<!-- markdownlint-disable -->
# To-Do List Application (C++)

A command-line To-Do List application written in modern C++ (C++20) and built with CMake. Users can add tasks with deadlines, validate dates (including leap years), view formatted task lists, and delete completed or unwanted tasks.

## Features

- **Add Tasks:** Enter a task description and a deadline (`day`, `month`, `year`).
- **Date Validation:** Checks valid year ranges (`1900`–`2100`), valid months (`1`–`12`), month day limits (`30` vs. `31` days), and leap years for February.
- **Display Tasks:** Lists all tasks with 1-based numbering and `DD-MM-YYYY` formatted deadlines.
- **Delete Tasks:** Remove a task by its displayed number with bounds and input checks.
- **Input Safeguards:** Handles invalid menu entries and non-numeric input gracefully.

## Project Structure

```css
29 second project todo list/
├── app/
│   └── main.cpp          # Entry point and interactive CLI menu loop
├── include/
│   └── logic.h           # TaskManagement class declaration
├── src/
│   └── logic.cpp         # Task management and date validation implementations
├── CMakeLists.txt        # CMake build configuration (C++20)
├── .gitignore
└── README.md

```

---
## Prerequisites
- A C++20-compatible compiler (such as g++, clang++, or MSVC)

- CMake (version 3.12 or higher recommended; 3.20+ for modern policies)

### Build and Run
Build out-of-source into a build/ directory so generated build files stay separate from your source code:

```bash
cmake -B build
cmake --build build
```

**Run the executable:**
```bash
cd build
./runprogram
```

---

## Usage Example
```css


Welcome to the To-Do List Application!

Choose one operation:
1. Add Task
2. Delete Task
3. Display Tasks
4. Exit
Enter your choice: 1
Enter task name: Finish C++ lab assignment
Enter deadline: 
Enter day: 25
Enter month: 11
Enter year: 2026
Task added successfully!

Choose one operation:
1. Add Task
2. Delete Task
3. Display Tasks
4. Exit
Enter your choice: 3

Your Tasks:
1. Finish C++ lab assignment - Deadline: 25-11-2026

Choose one operation:
1. Add Task
2. Delete Task
3. Display Tasks
4. Exit
Enter your choice: 4
Exiting application. Goodbye!
```

## Future Improvements

- Add persistent storage (saving/loading tasks from a file, such as CSV or JSON).

- Support marking tasks as completed or sorting by deadline.


---

## Author & Context
Created as part of COLLEGE-CODE-CPP-pROGRAMMING by [TScom-dew](https://github.com/TScom-dew). **Feedback**, **suggestions**, and **improvements** are always welcome as the project grows [(29 second project todo list)](https://github.com/TScom-dew/COLLEGE-CODE-CPP-pROGRAMMING/tree/main/29%20second%20project%20todo%20list).