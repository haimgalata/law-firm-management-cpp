# Law Firm Management (C++)

This project simulates a law firm management system implemented in C++.  
It demonstrates object-oriented principles such as inheritance, composition, and encapsulation.

---

📋 **Description**

The system models a law firm using four main classes:

🔸 **Person Class**  
Abstract base class representing a generic person with basic details (name and ID).

🔸 **Lawyer Class**  
Inherits from Person.  
Represents a lawyer with experience, active clients, and past clients.  
Includes functions for closing client cases and calculating salary based on performance.

🔸 **Client Class**  
Inherits from Person.  
Represents a client with a boolean value indicating whether they are active or not.

🔸 **LawFirm Class**  
Composes lawyers and clients into one unified management system.  
Supports adding new clients and lawyers, assigning clients to lawyers, closing cases,  
and printing reports about the firm's current status.

---

🧠 **Concepts Demonstrated**
- Classes and Inheritance  
- Composition and Aggregation  
- Abstract Classes  
- Encapsulation  
- Menu-driven Console Application  

---

🚀 **How to Run**
1. Open the project in **Visual Studio** or **VS Code**  
2. Compile and run `main.cpp`  
3. Use the interactive menu to manage lawyers, clients, and cases  

---

Developed by **Haim Galata** as part of the  
**Introduction to Object-Oriented Programming** course (Year 1)
