# Password Manager in C++

A simple console-based Password Manager built using C++. This project demonstrates Object-Oriented Programming (OOP), file handling, basic encryption, and CRUD operations.

## Features

* Add new website credentials
* Search stored credentials by website name
* View all stored website names
* Delete existing credentials
* Password encryption and decryption using XOR encryption
* Persistent storage using text files
* Menu-driven command-line interface

## Technologies Used

* C++
* Object-Oriented Programming (OOP)
* File Handling (`ifstream`, `ofstream`)
* String Manipulation
* Basic Cryptography (XOR Encryption)

## Project Structure

```text
PasswordManager/
│
├── passwordManager.cpp
├── password.txt
└── README.md
```

## How It Works

Each credential is stored in the following format:

```text
SiteName|Username|EncryptedPassword
```

Example:

```text
Google|john123|<encrypted_password>
GitHub|coder01|<encrypted_password>
```

Passwords are encrypted before being stored in the file and decrypted when retrieved.

## Available Operations

### 1. Add Password

Stores a new website credential.

### 2. Search Password

Searches for a website and displays its username and decrypted password.

### 3. View All Sites

Displays all stored website names.

### 4. Delete Entry

Removes a website credential from storage.

### 5. Exit

Closes the application.

## Encryption

The project uses a simple XOR-based encryption algorithm.

```cpp
char key = 'K';

for(int i = 0; i < text.length(); i++)
{
    text[i] ^= key;
}
```

The same operation is used for both encryption and decryption.

## Concepts Demonstrated

* Classes and Objects
* Constructors
* Member Functions
* Encapsulation
* File Handling
* String Processing
* CRUD Operations
* Basic Encryption Techniques

## Future Improvements

* Master Password Authentication
* Password Update Feature
* Stronger Encryption Algorithms
* Hidden Password Input
* Password Strength Checker
* Export and Backup Functionality
* Graphical User Interface (GUI)

## Learning Outcomes

This project was developed to strengthen understanding of:

* C++ Programming
* File Management
* Data Persistence
* Object-Oriented Design
* Basic Security Concepts

## Author

Developed as a learning project and interview preparation exercise using C++.
