#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

// ================== PASSWORD CLASS ==================
class Password {
public:
    string label;
    string password;

    Password(string l, string p) : label(l), password(p) {}

    // Simple XOR encryption/decryption
    string encryptDecrypt(const string& key) const {
        string result = password;
        for (size_t i = 0; i < result.size(); i++) {
            result[i] ^= key[i % key.size()];
        }
        return result;
    }

    string toFileString(const string& key) const {
        return label + ":" + encryptDecrypt(key);
    }
};

// ================== FILE FUNCTIONS ==================
void savePasswords(const vector<Password>& passwords, const string& key) {
    ofstream file("passwords.txt");
    for (const auto& p : passwords) {
        file << p.toFileString(key) << endl;
    }
}

void loadPasswords(vector<Password>& passwords, const string& key) {
    ifstream file("passwords.txt");
    string line;
    while (getline(file, line)) {
        size_t pos = line.find(':');
        if (pos != string::npos) {
            string label = line.substr(0, pos);
            string encrypted = line.substr(pos + 1);
            string decrypted = encrypted;
            // Decrypt using XOR
            for (size_t i = 0; i < decrypted.size(); i++) {
                decrypted[i] ^= key[i % key.size()];
            }
            passwords.push_back(Password(label, decrypted));
        }
    }
}

// ================== MAIN ==================
int main() {
    vector<Password> passwords;
    string masterKey;

    cout << "Enter a master key (used for encryption/decryption): ";
    cin >> masterKey;

    loadPasswords(passwords, masterKey);

    int choice;
    do {
        cout << "\n=== PASSWORD MANAGER ===\n";
        cout << "1. Add Password\n";
        cout << "2. View Passwords\n";
        cout << "3. Delete Password\n";
        cout << "4. Exit\n";
        cout << "Choose option: ";
        cin >> choice;

        if (choice == 1) {
            string label, pwd;
            cout << "Enter account label: ";
            cin >> label;
            cout << "Enter password: ";
            cin >> pwd;
            passwords.push_back(Password(label, pwd));
            savePasswords(passwords, masterKey);
            cout << "Password added successfully.\n";
        } 
        else if (choice == 2) {
            cout << "\n--- Stored Passwords ---\n";
            for (const auto& p : passwords) {
                cout << "Account: " << p.label << " | Password: " << p.password << endl;
            }
        } 
        else if (choice == 3) {
            string label;
            cout << "Enter account label to delete: ";
            cin >> label;
            bool found = false;
            for (auto it = passwords.begin(); it != passwords.end(); ++it) {
                if (it->label == label) {
                    passwords.erase(it);
                    savePasswords(passwords, masterKey);
                    cout << "Password deleted successfully.\n";
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Account not found.\n";
        } 
        else if (choice != 4) {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    cout << "Exiting Password Manager...\n";
    return 0;
}