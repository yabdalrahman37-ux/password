#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

using namespace std;

// ==========================================
// Group 1: Password Entry
// ==========================================

class PasswordEntry {
private:
    string website;
    string username;
    string password;
    string notes;

public:

    // Constructor
    PasswordEntry(
        string web = "",
        string user = "",
        string pass = "",
        string note = ""
    ) {
        website = web;
        username = user;
        password = pass;
        notes = note;
    }

    // Getters
    string getWebsite() const {
        return website;
    }

    string getUsername() const {
        return username;
    }

    string getPassword() const {
        return password;
    }

    string getNotes() const {
        return notes;
    }

    // Setters
    void setWebsite(const string& web) {
        website = web;
    }

    void setUsername(const string& user) {
        username = user;
    }

    void setPassword(const string& pass) {
        password = pass;
    }

    void setNotes(const string& note) {
        notes = note;
    }

    // Convert object to string
    string toString() const {
        stringstream ss;

        ss << quoted(website) << " "
           << quoted(username) << " "
           << quoted(password) << " "
           << quoted(notes);

        return ss.str();
    }

    // Convert string back to object
    static bool fromString(
        const string& data,
        PasswordEntry& entry
    ) {
        stringstream ss(data);

        string web, user, pass, note;

        if (ss >> quoted(web)
               >> quoted(user)
               >> quoted(pass)
               >> quoted(note)) {

            entry.setWebsite(web);
            entry.setUsername(user);
            entry.setPassword(pass);
            entry.setNotes(note);

            return true;
        }

        return false;
    }
};

// ==========================================
// Main Function
// ==========================================

int main() {

    PasswordEntry entry(
        "Facebook",
        "Youssef",
        "Test123!",
        "Personal account"
    );

    cout << "===== Password Entry =====\n";

    cout << "Website: " << entry.getWebsite() << endl;
    cout << "Username: " << entry.getUsername() << endl;
    cout << "Password: " << entry.getPassword() << endl;
    cout << "Notes: " << entry.getNotes() << endl;

    // Convert object to string
    string data = entry.toString();

    cout << "\nSaved Data:\n";
    cout << data << endl;

    // Restore data from string
    PasswordEntry newEntry;

    if (PasswordEntry::fromString(data, newEntry)) {

        cout << "\nRestored Data:\n";

        cout << "Website: " << newEntry.getWebsite() << endl;
        cout << "Username: " << newEntry.getUsername() << endl;
        cout << "Password: " << newEntry.getPassword() << endl;
        cout << "Notes: " << newEntry.getNotes() << endl;

    } else {
        cout << "Failed to restore data.\n";
    }

    return 0;
}