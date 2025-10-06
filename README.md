# 🚗 Ride Sharing System – C++ and Smalltalk OOP Project

This project implements a **Ride Sharing System** in two different programming languages: **C++** and **Smalltalk**. It demonstrates key object-oriented programming (OOP) principles, including **encapsulation**, **inheritance**, and **polymorphism**.

---

## Project Overview

The system models real-world ride-sharing entities:

- `Ride` base class (abstract)
- `StandardRide` and `PremiumRide` subclasses
- `Driver` class for managing assigned rides
- `Rider` class for tracking requested rides

Each language version independently implements the same design to compare how OOP principles are expressed in **C++** and **Smalltalk**.

---

##  OOP Principles Demonstrated

###  Encapsulation
- In **C++**, private attributes (`assignedRides`, `requestedRides`) are accessed through public methods only.
- In **Smalltalk**, instance variables are manipulated through messages (`addRide:`, `request:`), not accessed directly.

###  Inheritance
- `StandardRide` and `PremiumRide` inherit from the `Ride` class in both languages.
- Shared methods are inherited; specific behavior (e.g., `fare`) is overridden.

###  Polymorphism
- **C++** uses `virtual` functions to enable dynamic dispatch of `fare()` and `details()`.
- **Smalltalk** naturally supports polymorphism via dynamic message sending (`ride details` works for any subclass).

---

##  Project Structure

RideSharingSystem/
├── classride.cpp # C++ implementation
├── classride.st # Smalltalk implementation (Pharo-compatible)
├── README.md # Project documentation (this file)
├── MSCS632_ClassRiding.pdf # APA 7 OOP Principles Report


##  How to Run

### ▶️ C++ Version

**Requirements:**
- A C++11-compatible compiler (e.g., g++, clang++)

**Steps:**

g++ classride.cpp -o classride ./classride


### ▶️ SmallTalk Version
**Requirements:**
- Pharo Smalltalk

Steps:
Open Pharo.
Open a new Workspace.
Paste the full contents of rideshare.st.
Select and Execute All (right-click > Do it or press Ctrl+D).
View output in the Transcript window.