<div align="center">

# 🔐 Bank Locker Management System

**A clean, menu-driven C++ console application to manage bank locker allotments, annual rent calculations, overdue tracking, and persistent transaction logs.**

![C++](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![OOP](https://img.shields.io/badge/Paradigm-OOP-success?style=for-the-badge)
![File Handling](https://img.shields.io/badge/Storage-File%20Handling-orange?style=for-the-badge)
![Status](https://img.shields.io/badge/Status-Completed-brightgreen?style=for-the-badge)

</div>

---

## 📖 Project Overview

The **Bank Locker Management System** automates daily bank locker operations through a simple terminal interface. Built using core **Object-Oriented Programming (OOP)** principles in C++, it eliminates manual register tracking by automatically calculating multi-year rent dues, preventing duplicate locker allotments, and saving every transaction permanently to a log file (`lockers.txt`).

---

## ✨ Key Features

- 🔑 **Smart Locker Allotment (`Choice 1`)** — Assigns vacant lockers (`1–9`) to customers and records their allotment year.
- 💳 **Automated Rent Calculation (`Choice 2`)** — Calculates pending rent using `yearsDue × annualRent` and updates `lastPaidYear` upon payment.
- 📤 **Locker Surrender (`Choice 3`)** — Safely closes an active locker account, clears customer details, and marks the locker `Vacant`.
- ⏰ **Overdue Rent Tracker (`Choice 4`)** — Scans all occupied lockers and highlights pending dues for any given current year.
- 📋 **Live Locker Dashboard (`Choice 5`)** — Displays real-time availability (`Vacant` or `Occupied by <Name>`), size, and yearly rent of all 9 lockers.
- 🛡️ **Exception Handling (`try-catch`)** — Prevents crashes on invalid locker numbers, double allotments, or operations on vacant lockers.
- 💾 **Persistent Audit Log (`lockers.txt`)** — Appends every allotment, payment, and surrender to `lockers.txt` (`ios::app`) so records are never lost.

---

## 🗄️ Locker Categories & Pricing

The locker room manages **9 lockers** across three pricing tiers:

| Locker No. | Category | Annual Rent |
| :---: | :---: | :---: |
| **1 – 3** | 🟢 Small | ₹1,000 / year |
| **4 – 6** | 🟡 Medium | ₹2,000 / year |
| **7 – 9** | 🔴 Large | ₹3,000 / year |

---

## 🧠 Architecture & Concepts Used

| Concept | Implementation in Project |
| :--- | :--- |
| **Classes & Objects** | `Customer`, `Locker`, and `LockerRoom` divide responsibilities cleanly. |
| **Composition (Has-A)** | Each `Locker` object contains a `Customer` object (`Customer customer;`). |
| **Array of Objects** | `Locker lockers[9]` stores all lockers for fast $O(1)$ index-based lookup (`no - 1`). |
| **Constant Members** | `small_rent`, `medium_rent`, `large_rent`, and `total_lockers` prevent accidental edits. |
| **File Handling (`fstream`)** | `ofstream("lockers.txt", ios::app)` preserves a complete history of transactions. |
| **Exception Handling** | `throw string(...)` routes validation errors cleanly to a central `catch` block in `main()`. |

---

## 📂 Project Structure

```text
Bank-Locker-Management-System/
│
├── main.cpp          # Complete source code (Classes, File I/O, Menu & Exception Handling)
├── lockers.txt       # Auto-generated transaction log file
├── .gitignore        # Excludes compiled binaries and temporary files
└── README.md         # Project documentation
