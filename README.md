# C++ Bank Account Simulator:
It is a console-based banking application built in C++ to simulate real-world banking operations. The system manages user account, allows for deposit and withdrawal from account and account details can be saved on a text file.

## Features:
* **Dynamic Account Creation:** Automatically generates unique account number for the account.
* **Secure File Database:** The customer record is encapsulated into a file datbase (`account.details.txt`) which is protected locally via `.gitignore`.
* **Transaction Engine:** Supports balance checks, cash deposits, and secure validation for withdrawals.
* **Input Validation:** Prevents software crashes by ensuring numeric choices and monetary values are valid.

## Concepts Used:
* **Language:** C++
* **File I/O (`fstream`):** Used to save data so account isn't wiped when the console closes.
* **Data Security:** Implemented directory ignoring to keep live customer simulation data completely separate from public source repositories.

## How to Run the Program:

### Prerequisites:
Make sure you have a C++ compiler installed (like `g++`).

### Execution Steps:
1. Open your terminal or Git Bash inside the project directory.
2. Compile the source code:
``` bash
g++ Account_Sim.cpp -o Account_Sim
```
3. Launch the Simulator:
``` bash
./Account_Sim
```
