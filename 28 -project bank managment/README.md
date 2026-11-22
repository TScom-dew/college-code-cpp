<!-- markdownlint-disable -->
# 🏦 Robust C++ Bank Management System

A multi-file C++ banking application built using **CMake** that simulates real-world account validation, safe transactions, and dynamic error blocking using **Object-Oriented Programming (OOP)** principles.

## ✨ Key Features
- **Shared Account Validation:** Uses a `static std::vector` to securely keep track of all active accounts across the entire application lifetime to prevent duplicate profiles.
- **Strict Account Verification:** Requires account numbers to be exactly **5 digits** and entirely unique.
- **Fail-Safe Object Protection:** Integrated with custom `try-catch` mechanisms and an internal safety state flag (`isCreated_account`). If an account configuration fails validation, the object is immediately locked down—preventing unauthorized deposits, withdrawals, or balance queries.
- **Smart Money Tracking:** Built-in safeguards preventing negative transaction inputs and overdraft drops.

## 🛠️ Tech Stack & Tools
- **Language:** C++11 or higher
- **Build System:** CMake
- **IDE Environments:** VS Code / Command Line

## 📦 How to Build and Run

Follow these simple steps to set up and run the application locally on your machine.

### Prerequisites
Make sure you have a working C++ compiler (like GCC/MinGW) and **CMake** installed.

### Execution Steps
1. **Clone the repository:**
   ```bash
   git clone https://github.com
   cd Bank-Management-System
   ```

2. **Configure the project using CMake:**
   ```bash
   cmake -B build
   ```

3. **Build the application compiler target:**
   ```bash
   cmake --build build
   ```

4. **Navigate to the build directory and run the executable:**
    ```bash
     cd build
     ./mybank
    ```

## 📊 Sample Output Demo
```text
Balance: Rs-/ 0
Account Number: 12345
Name: Ashlok Kumar

[Error]: Please enter 5 digits account Number!
This Account was not created successfully. Action denied.

Rs-/ 2000 , is added to your bank account!
Current balance: Rs-/ 2000
```

---
[@TScom-dew](https://github.com/TScom-dew)
---