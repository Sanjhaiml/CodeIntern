#include <iostream>
#include <vector>
#include <fstream>
#include <iomanip>
using namespace std;

class Contact {
public:
    string name;
    string phone;
    string email;
};

vector<Contact> contacts;

// ------------------- Load contacts from file -------------------
void loadFromFile() {
    ifstream file("contacts.txt");
    Contact c;

    while (file >> ws && getline(file, c.name)) {
        getline(file, c.phone);
        getline(file, c.email);
        contacts.push_back(c);
    }
    file.close();
}

// ------------------- Save contacts to file -------------------
void saveToFile() {
    ofstream file("contacts.txt");
    for (auto &c : contacts) {
        file << c.name << endl;
        file << c.phone << endl;
        file << c.email << endl;
    }
    file.close();
}

// ------------------- Add Contact -------------------
void addContact() {
    Contact c;
    cout << "\nEnter Name: ";
    cin.ignore();
    getline(cin, c.name);

    cout << "Enter Phone: ";
    getline(cin, c.phone);

    cout << "Enter Email: ";
    getline(cin, c.email);

    contacts.push_back(c);
    saveToFile();

    cout << "✔ Contact added successfully!\n";
}

// ------------------- Display Contacts -------------------
void displayContacts() {
    if (contacts.empty()) {
        cout << "\nNo contacts available.\n";
        return;
    }

    cout << "\nCONTACT LIST\n";
    cout << left << setw(20) << "Name"
         << setw(15) << "Phone"
         << setw(25) << "Email" << endl;

    cout << "----------------------------------------------------------\n";

    for (auto &c : contacts) {
        cout << left << setw(20) << c.name
             << setw(15) << c.phone
             << setw(25) << c.email << endl;
    }
}

// ------------------- Search Contact -------------------
void searchContact() {
    string key;
    cout << "\nEnter name to search: ";
    cin.ignore();
    getline(cin, key);

    for (auto &c : contacts) {
        if (c.name == key) {
            cout << "\nContact Found:\n";
            cout << "Name : " << c.name << endl;
            cout << "Phone: " << c.phone << endl;
            cout << "Email: " << c.email << endl;
            return;
        }
    }
    cout << "❌ Contact not found.\n";
}

// ------------------- Update Contact -------------------
void updateContact() {
    string key;
    cout << "\nEnter name to update: ";
    cin.ignore();
    getline(cin, key);

    for (auto &c : contacts) {
        if (c.name == key) {
            cout << "Enter new Phone: ";
            getline(cin, c.phone);

            cout << "Enter new Email: ";
            getline(cin, c.email);

            saveToFile();
            cout << "✔ Contact updated successfully!\n";
            return;
        }
    }
    cout << "❌ Contact not found.\n";
}

// ------------------- Delete Contact -------------------
void deleteContact() {
    string key;
    cout << "\nEnter name to delete: ";
    cin.ignore();
    getline(cin, key);

    for (auto it = contacts.begin(); it != contacts.end(); ++it) {
        if (it->name == key) {
            contacts.erase(it);
            saveToFile();
            cout << "✔ Contact deleted successfully!\n";
            return;
        }
    }
    cout << "❌ Contact not found.\n";
}

// ------------------- Main Menu -------------------
int main() {
    loadFromFile();

    int choice;
    do {
        cout << "\n===== CONTACT BOOK MENU =====\n";
        cout << "1. Add Contact\n";
        cout << "2. Search Contact\n";
        cout << "3. Update Contact\n";
        cout << "4. Delete Contact\n";
        cout << "5. Display All Contacts\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: addContact(); break;
        case 2: searchContact(); break;
        case 3: updateContact(); break;
        case 4: deleteContact(); break;
        case 5: displayContacts(); break;
        case 0: cout << "Exiting program...\n"; break;
        default: cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
