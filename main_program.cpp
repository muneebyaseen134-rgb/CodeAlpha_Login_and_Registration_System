#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class UserManager {
private:
    string encryptPassword(string pass) {
        string encrypted = pass;
        for (char &c : encrypted) {
            c = c + 3; 
        }
        return encrypted;
    }


    string decryptPassword(string pass) {
        string decrypted = pass;
        for (char &c : decrypted) {
            c = c - 3; 
        }
        return decrypted;
    }


    bool isValidInput(string input) {
        if (input.length() < 4) {
            cout << "[Error] Must be at least 4 characters long.\n";
            return false;
        }
        if (input.find(' ') != string::npos) {
            cout << "[Error] Cannot contain spaces.\n";
            return false;
        }
        return true;
    }

public:
    // Registration Function
    void registerUser() {
        string username, password;
        
        cout << "\n--- User Registration ---\n";
        cout << "Enter a new username (min 4 chars, no spaces): ";
        cin >> ws; // Clear leading whitespace
        getline(cin, username);

        if (!isValidInput(username)) return;

        string filename = username + ".txt";
        ifstream checkFile(filename);
        if (checkFile.is_open()) {
            cout << "[Error] Username already exists! Please try a different one.\n";
            checkFile.close();
            return;
        }

        cout << "Enter a new password (min 4 chars, no spaces): ";
        getline(cin, password);
        if (!isValidInput(password)) return;

        // Encrypt the password before saving
        string encryptedPassword = encryptPassword(password);
        
        // Save securely to the user's unique file
        ofstream writeFile(filename);
        if (writeFile.is_open()) {
            writeFile << encryptedPassword << "\n";
            writeFile.close();
            cout << "[Success] Registration successful! You can now log in.\n";
        } else {
            cout << "[Error] Could not create user file.\n";
        }
    }

    // Login Function
    void loginUser() {
        string username, password, storedEncryptedPassword;

        cout << "\n--- User Login ---\n";
        cout << "Enter your username: ";
        cin >> ws;
        getline(cin, username);

        // Look for the user's specific file
        string filename = username + ".txt";
        ifstream readFile(filename);
        
        if (!readFile.is_open()) {
            cout << "[Error] Username not found. Please register first.\n";
            return;
        }

        cout << "Enter your password: ";
        getline(cin, password);

        // Read the securely stored (encrypted) password
        readFile >> storedEncryptedPassword;
        readFile.close();

        // Decrypt the stored password to verify identity
        string decryptedPassword = decryptPassword(storedEncryptedPassword);

        if (password == decryptedPassword) {
            cout << "[Success] Login successful! Welcome back, " << username << ".\n";
        } else {
            cout << "[Error] Invalid password. Please try again.\n";
        }
    }
};

int main() {
    UserManager system;
    int choice;

    do {
        cout << "\n========================================\n";
        cout << "     LOGIN AND REGISTRATION SYSTEM      \n";
        cout << "========================================\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter your choice (1-3): ";
        cin >> choice;

        // Clear the input buffer to prevent infinite loops on non-integer input
        if(cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0; // reset choice to trigger the default error case safely
        }

        switch(choice) {
            case 1:
                system.registerUser();
                break;
            case 2:
                system.loginUser();
                break;
            case 3:
                cout << "Exiting system. Goodbye!\n";
                break;
            default:
                if (choice != 0) {
                    cout << "[Error] Invalid choice. Please select 1, 2, or 3.\n";
                } else {
                    cout << "[Error] Invalid input. Please enter a number.\n";
                }
        }
    } while (choice != 3);

    return 0;
}