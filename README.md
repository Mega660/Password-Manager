# Password Manager (C++)

A console-based Password Manager built with C++ that allows users to securely store, view, and delete passwords using a simple XOR encryption algorithm and a master key

The program saves encrypted passwords in a file and decrypts them only when the correct master key is provided.

# Project Description

The Password Manager is a C++ console application designed to help users securely manage their passwords for different accounts.

Passwords are encrypted using a simple XOR encryption technique and stored in a text file. When the program starts, the user provides a master key, which is used to decrypt and display the stored passwords.

This project demonstrates key programming concepts such as:

* File handling
* Basic encryption
* Object-Oriented Programming
* Data storage and retrieval

# Features

✔ Secure password storage
✔ Master key encryption system
✔ Add new account passwords
✔ View stored passwords
✔ Delete saved passwords
✔ Automatic file saving
✔ Passwords stored in encrypted format

# Technologies Used

* C++
* Object-Oriented Programming
* File Handling
* XOR Encryption
* Vectors (STL)

# Project Structure

id="pwd1"
Password-Manager/
│
├── main.cpp
├── passwords.txt
└── README.md

Files explanation

* `main.cpp` → Main program containing the password manager logic
* `passwords.txt` → Stores encrypted passwords
* `README.md` → Project documentation

---

# How to Run

### Compile the program

id="pwd2"
g++ main.cpp -o password_manager


### Run the program

id="pwd3"
./password_manager

# Example Usage

Enter a master key (used for encryption/decryption): myKey

=== PASSWORD MANAGER ===
1. Add Password
2. View Passwords
3. Delete Password
4. Exit
Choose option:

### Adding a Password

Enter account label: Gmail
Enter password: mySecurePassword
Password added successfully.

### Viewing Stored Passwords

--- Stored Passwords ---
Account: Gmail | Password: mySecurePassword

# How Encryption Works

This project uses a **simple XOR encryption algorithm**:

* Each character in the password is XORed with characters from the master key.
* The encrypted password is saved in the file.
* The same key is used to decrypt the password when loading.

Example concept:
EncryptedChar = PasswordChar XOR KeyChar


This is a **basic encryption method used for learning purposes**, not for production-level security.

# Concepts Practiced

This project demonstrates several important programming concepts:

* Classes and Objects
* Vectors and dynamic storage
* File input/output
* String manipulation
* Simple encryption techniques
* Data persistence

# Possible Improvements

Future improvements could include:

* Masking passwords when displaying
* Searching for stored accounts
* Updating existing passwords
* Stronger encryption algorithms
* Password strength checker
* Graphical User Interface (GUI)
* Auto password generator

# 👨‍💻 Author

Amenyo Richard

Computer Science Student
UI/UX Designer | Front-End Developer | Software Developer
