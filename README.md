# CodeAlpha_Login_Registration_System

## 📌 Project Overview
This repository contains the source code for a secure **Login and Registration System**, developed as **Task 2** of the C++ Programming Internship at CodeAlpha. 

The application is a console-based C++ program that simulates a user authentication system. It utilizes Object-Oriented Programming (OOP) and standard C++ File I/O (`<fstream>`) to securely store, retrieve, and verify user credentials. To enhance security, the system implements a foundational Caesar Cipher encryption algorithm to protect stored passwords.

## 🚀 Features
Based on the task requirements and advanced security considerations, this project includes:
* **User Registration:** Allows new users to create an account with a unique username and password.
* **Input Validation:** Enforces strict password and username rules (minimum 4 characters, no spaces) to ensure data integrity.
* **Duplicate Prevention:** Checks the local directory to ensure a username does not already exist before creating a new account.
* **Secure File Storage:** Implements a "one file per user" database structure, storing credentials in individual `.txt` files named after the user.
* **Password Encryption:** Uses a Caesar Cipher algorithm to encrypt passwords before saving them to the text files, ensuring raw credentials are not stored in plain text.
* **User Login & Decryption:** Reads the encrypted password from the user's specific file, decrypts it, and securely verifies the identity against the user's input.
* **Error Handling:** Features robust input buffer clearing to prevent infinite loops if invalid data types are entered in the main menu.

## 🛠️ Technologies Used
* **Language:** C++
* **Concepts:** Object-Oriented Programming (Classes), File I/O Streams (`<fstream>`), Basic Cryptography (Caesar Cipher), String Manipulation, Error Handling.

## ⚙️ How to Compile and Run
To run this project on your local machine, ensure you have a C++ compiler (like GCC or Clang) installed.

1. **Clone the repository:**
   ```bash
   git clone [https://github.com/muneebyaseen134-rgb/CodeAlpha_Login_Registration_System.git](https://github.com/muneebyaseen134-rgb/CodeAlpha_Login_Registration_System.git)
