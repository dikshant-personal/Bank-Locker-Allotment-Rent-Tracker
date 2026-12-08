<div align="center">

# 🏦 Bank Locker Management System

### A simple, clean and beginner-friendly C++ console project

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue?style=for-the-badge&logo=c%2B%2B)
![OOP](https://img.shields.io/badge/Concept-OOP-green?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge)
![Type](https://img.shields.io/badge/Type-Console%20App-orange?style=for-the-badge)

</div>

---

## 📖 About The Project

**Bank Locker Management System** is a console-based C++ application that helps a bank manage its lockers easily.
It lets you **allot lockers to customers, collect yearly rent, track overdue payments, and surrender lockers**, all from a simple menu.

Every important action is automatically saved in a **`lockers.txt`** file, so you always have a record of what happened.

---

## ✨ Features

| # | Feature | Description |
|---|---------|-------------|
| 1 | 🔐 **Allot Locker** | Assign a vacant locker to a customer |
| 2 | 💰 **Pay Rent** | Pay yearly rent (multiple pending years are calculated automatically) |
| 3 | 🔓 **Surrender Locker** | Free a locker when the customer no longer needs it |
| 4 | ⏰ **Show Overdue Rents** | See all customers who have pending rent, with the amount due |
| 5 | 📋 **Show All Lockers** | View size, rent and status (Occupied / Vacant) of every locker |
| 6 | 🚪 **Exit** | Close the program safely |

---

## 🗄️ Locker Sizes & Rent

The bank has **9 lockers** in total:

| Locker Numbers | Size | Yearly Rent |
|:--------------:|:----------:|:-----------:|
| 1 – 3 | 🟢 Small | ₹1000 |
| 4 – 6 | 🟡 Medium | ₹2000 |
| 7 – 9 | 🔴 Large | ₹3000 |

---

## 🧠 Concepts Used

- **Object-Oriented Programming (OOP)**: classes and objects
- **Encapsulation**: data and functions grouped inside classes
- **Exception Handling**: `try`, `catch`, `throw` for invalid inputs
- **File Handling**: `ofstream` to store records in a text file
- **Constants**: fixed rent and locker count using `const`
- **Arrays of Objects**: managing all lockers together
- **Loops & Switch-Case**: menu-driven program

---

## 🏗️ Project Structure (Classes)

```
📦 Bank Locker Management
 ┣ 👤 Customer     → Stores customer name
 ┣ 🔑 Locker       → Stores locker no, size, rent, status, customer & last paid year
 ┗ 🏢 LockerRoom   → Main manager class (allot, pay, surrender, overdue, display)
```

### 🔹 `Customer`
Holds the name of the person who owns the locker.

### 🔹 `Locker`
Holds all the details of one locker:
- Locker number
- Size (Small / Medium / Large)
- Rent
- Occupied status
- Customer details
- Last paid year

### 🔹 `LockerRoom`
The brain of the project. It contains all 9 lockers and these functions:

| Function | Purpose |
|----------|---------|
| `allotLocker()` | Allot a locker to a customer |
| `payRent()` | Calculate and collect pending rent |
| `surrenderLocker()` | Release a locker |
| `showOverDue()` | Display all overdue lockers |
| `showLockers()` | Display all locker details |

---

## ⚙️ How It Works

1. 📅 The program first asks for the **current year**.
2. 📜 A menu is shown with 6 options.
3. 🔐 When a locker is allotted, the **last paid year** is set to the current year.
4. 💰 **Rent Formula:**

   ```
   Amount = (Payment Year − Last Paid Year) × Locker Rent
   ```

5. ⏰ A locker is **overdue** if the current year is greater than its last paid year.
6. 📝 Every allotment, payment and surrender is **recorded in `lockers.txt`**.

---

## 🚀 Getting Started

### ✅ Requirements
- A C++ compiler (**g++**, MinGW, or any IDE like Code::Blocks / Dev-C++ / VS Code)

### 📥 Clone The Repository
```bash
git clone https://github.com/your-username/bank-locker-management.git
cd bank-locker-management
```

### 🔨 Compile
```bash
g++ main.cpp -o locker
```

### ▶️ Run
```bash
# Linux / macOS
./locker

# Windows
locker.exe
```

---

## 🖥️ Sample Output

```
Enter Current Year : 2025

===== BANK LOCKER MANAGEMENT =====
1. Allot Locker
2. Pay Rent
3. Surrender Locker
4. Show Overdue Rents
5. Show All Lockers
6. Exit
Enter choice: 1
Enter locker number (1-9): 2
Enter customer name: Rahul Sharma
Locker Added Successfully...
```

```
--- Locker Details ---
Locker 1 | Size: Small  | Rent: 1000 | Status: Vacant
Locker 2 | Size: Small  | Rent: 1000 | Status: Occupied by Rahul Sharma
Locker 3 | Size: Small  | Rent: 1000 | Status: Vacant
...
```

```
---OverDue Lockers---
Locker No: 2, Customer: Rahul Sharma, Size: Small, Years Due: 2, Amount Due: 2000
```

---

## 📄 Log File Example (`lockers.txt`)

```
Allotment: Locker 2, Customer: Rahul Sharma, Size: Small, Rent: 1000, Year: 2025
Rent Payment: Locker 2, Customer: Rahul Sharma, Amount: 2000, Year: 2027
Surrender : Locker2, Customer : Rahul Sharma
```

---

## 🛡️ Error Handling

The program safely handles mistakes like:

- ❌ Invalid locker number (not between 1 and 9)
- ❌ Allotting a locker that is already occupied
- ❌ Paying rent or surrendering a locker that is not occupied
- ❌ Invalid menu choice

---

## ⚠️ Current Limitations

- Locker data is **not reloaded** when the program restarts (`lockers.txt` is only a log file).
- The program has a fixed number of lockers (9).
- Console-based only (no GUI).

---

## 🔮 Future Improvements

- 💾 Load saved data from file when the program starts
- 🔒 Add admin login with password
- 📊 Generate payment receipts and reports
- 🖼️ Build a GUI version
- 🗃️ Connect with a database (MySQL / SQLite)
- 🧾 Add customer contact details (phone, address)

---

## 🤝 Contributing

Contributions are welcome! 🎉
1. Fork the project
2. Create your feature branch (`git checkout -b feature/NewFeature`)
3. Commit your changes (`git commit -m "Add NewFeature"`)
4. Push to the branch (`git push origin feature/NewFeature`)
5. Open a Pull Request

---

## 👨‍💻 Author

**Your Name**
📧 your.email@example.com
🔗 [GitHub](https://github.com/your-username)

---

<div align="center">

### ⭐ If you like this project, don't forget to give it a star! ⭐

Made with ❤️ using C++

</div>
