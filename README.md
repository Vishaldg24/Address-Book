# 📒 Address Book Management System

<p align="center">
  <img src="https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c"/>
  <img src="https://img.shields.io/badge/Platform-Linux-black?style=for-the-badge&logo=linux"/>
  <img src="https://img.shields.io/badge/Status-Completed-success?style=for-the-badge"/>
</p>

<p align="center">
  A console-based Address Book Management System built using C.
</p>

---

## 📌 About The Project

The **Address Book Management System** is a menu-driven C application designed to store and manage contact information efficiently.

The project focuses on implementing core programming concepts such as **structures, functions, pointers, arrays, strings, file handling, and modular programming**.

---

## ✨ Features

| Feature             | Description                                 |
| ------------------- | ------------------------------------------- |
| ➕ Add Contact       | Add a new contact to the address book       |
| 🔍 Search Contact   | Search contacts using available details     |
| ✏️ Edit Contact     | Modify existing contact information         |
| 🗑️ Delete Contact  | Remove a contact from the address book      |
| 📋 Display Contacts | View all stored contacts                    |
| 💾 Save Contacts    | Store contact information permanently       |
| 🔄 Load Contacts    | Load saved contacts when the program starts |
| ✅ Validation        | Validate user input before storing data     |

---

## 🛠️ Technologies Used

* **C Programming**
* **GCC Compiler**
* **Linux / Unix**
* **File Handling**
* **Structures**
* **Pointers**
* **String Manipulation**

---

## 🧠 Concepts Implemented

```text
C Programming
     │
     ├── Structures
     ├── Arrays
     ├── Pointers
     ├── Functions
     ├── Strings
     ├── File Handling
     ├── Searching
     ├── Input Validation
     └── Modular Programming
```

---

## 🖥️ Application Workflow

```text
             ┌───────────────┐
             │     START     │
             └───────┬───────┘
                     │
                     ▼
             ┌───────────────┐
             │ Load Contacts │
             └───────┬───────┘
                     │
                     ▼
             ┌───────────────┐
             │  Main Menu    │
             └───────┬───────┘
                     │
        ┌────────────┼────────────┐
        ▼            ▼            ▼
      ADD          SEARCH       DISPLAY
        │            │            │
        └────────────┼────────────┘
                     │
             ┌───────▼───────┐
             │ Update/Delete │
             └───────┬───────┘
                     │
                     ▼
             ┌───────────────┐
             │  Save Data    │
             └───────┬───────┘
                     │
                     ▼
             ┌───────────────┐
             │     EXIT      │
             └───────────────┘
```

---

## 📋 Main Menu

```text
========================================
          ADDRESS BOOK MANAGEMENT
========================================

1. Add Contact
2. Search Contact
3. Edit Contact
4. Delete Contact
5. Display Contacts
6. Save Contacts
7. Exit

Enter your choice:
```

---

## ➕ Add Contact

```text
Enter Name  : Vishal
Enter Phone : 9876543210
Enter Email : vishal@example.com

Contact added successfully!
```

---

## 🔍 Search Contact

```text
Enter name to search : Vishal

--------------------------------
        CONTACT FOUND
--------------------------------
Name  : Vishal
Phone : 9876543210
Email : vishal@example.com
--------------------------------
```

---

## 📂 Project Structure

```text
AddressBook/
│
├── main.c
├── contact.c
├── contact.h
├── file.c
├── file.h
├── validate.c
├── validate.h
├── types.h
│
├── database.txt
│
└── README.md
```

---

## ⚙️ Compilation

Clone the repository:

```bash
git clone <repository-url>
cd AddressBook
```

Compile:

```bash
gcc *.c -o addressbook
```

Run:

```bash
./addressbook
```

---

## 💾 Data Management

The application uses **file handling** to preserve contact information.

```text
Program Start
     │
     ▼
Read stored contacts
     │
     ▼
Perform operations
     │
     ├── Add
     ├── Search
     ├── Edit
     └── Delete
     │
     ▼
Save updated contacts
     │
     ▼
Program Exit
```

This allows the contact information to remain available even after the application is closed.

---

## 📸 Screenshots

Add your actual terminal screenshots here:

```markdown
### Main Menu

![Main Menu](screenshots/main-menu.png)

### Add Contact

![Add Contact](screenshots/add-contact.png)

### Search Contact

![Search Contact](screenshots/search-contact.png)

### Display Contacts

![Display Contacts](screenshots/display-contacts.png)
```

Recommended folder:

```text
AddressBook/
│
├── screenshots/
│   ├── main-menu.png
│   ├── add-contact.png
│   ├── search-contact.png
│   └── display-contacts.png
│
└── README.md
```

---

## 🎯 Learning Outcomes

This project helped me improve my understanding of:

* C programming fundamentals
* Structures and user-defined data types
* Pointers and memory
* File handling
* String operations
* Modular programming
* Searching and data manipulation
* Input validation
* Debugging and problem solving

---

## 🚀 Future Improvements

* Contact sorting
* Advanced search and filtering
* Import/export functionality
* Multiple contact categories
* Password protection
* Database integration
* Improved user interface

---

## 👨‍💻 Author

### Vishal Gangadhar

**C Programmer | C++ | Data Structures & Algorithms | Systems Programming**

I'm continuously working on improving my programming fundamentals, problem-solving skills, and understanding of software systems.

---

<p align="center">
  ⭐ If you found this project useful, consider giving it a star!
</p>

<img width="1005" height="257" alt="image" src="https://github.com/user-attachments/assets/a0f9acdc-0142-40bc-818d-61882da04d04" />
<img width="532" height="294" alt="image" src="https://github.com/user-attachments/assets/2c7abc64-9457-46d1-8a22-a9e007492af1" />
<img width="549" height="280" alt="image" src="https://github.com/user-attachments/assets/6851f718-14af-4f79-97eb-5e5b721ef060" />
<img width="668" height="194" alt="image" src="https://github.com/user-attachments/assets/1df3c8b1-5908-405e-87b6-8e6e0d223673" />
<img width="564" height="122" alt="image" src="https://github.com/user-attachments/assets/118c96fe-2b68-41eb-8488-49249fef7448" />
