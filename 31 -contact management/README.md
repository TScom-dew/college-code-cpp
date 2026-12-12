<!-- markdownlint-disable -->

# 📇 Contact Management System (C++)

A command-line **Contact Management System** built in **C++** and structured with **CMake** across `app`, `include`, and `src`.

## 📁 Project Structure

```text
31 -contact management/
├── 📂 app/
│   └── 📄 main.cpp         # CLI menu loop, console setup, and userChoice() dispatch
├── 📂 include/
│   └── 📄 logic.h          # Class/interface declarations for contactManager
├── 📂 src/
│   └── 📄 logic.cpp        # Core implementation for add, view, search, update, and delete
├── 📄 CMakeLists.txt       # CMake build configuration
├── 📄 .gitignore           # Ignored build artifacts and local files
└── 📄 README.md            # Project documentation

```


## ✨Features

- **➕Add a Contact** — Create and store a new contact entry

- **📋View Contacts** — Display stored contacts

- **🔍Search for a Contact** — Find contacts by search criteria

- **✏️Update a Contact** — Modify existing contact details

- **🗑️Delete a Contact** — Remove an existing contact

- **☏UTF-8 Console Menu** — Uses ` SetConsoleOutputCP(CP_UTF8) ` on Windows to render the ` ☏ ` icon alongside a line-based menu ( ` std::getline `).


## 🔄Evolution: Single-File Prototype to Modular CMake Layout

- **🧩Initial prototype**: Started as a single-file C++ program so core CRUD menu flow could be tested quickly.

- **🏗️Current refactor**: Split into include/logic.h (interface), src/logic.cpp (implementation via contactManager), and app/main.cpp (entry point and UI loop), managed with CMakeLists.txt.

---

## 🛠️Build and Run (Windows / CMake)

```bash
cmake -S . -B build
cmake --build build
```

Run 
```bash
cd build
./run
```


### 💻 Platform Notes
Uses ` <windows.h> ` `(SetConsoleOutputCP(CP_UTF8) for ☏) ` , `system("cls")` , and `system("color 0F")` in app/main.cpp, so it targets Windows consoles.

---

## 👨‍💻 Author
Ashlok Kumar [TScom-dew](https://github.com/Tscom-dew) — College student building C++ and CMake practice projects in **` college-code-cpp `**, focusing on turning single-file prototypes into clean, modular code.