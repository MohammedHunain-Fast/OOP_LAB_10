#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("signup.txt", ios::app);
    if (!file) {
        cerr << "Error: Could not open signup.txt for writing." << endl;
        return 1;
    }

    string name, email, choice;

    do {
        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter email: ";
        getline(cin, email);

        file << "Name: " << name << ", Email: " << email << endl;
        cout << "Registration saved!" << endl;

        cout << "Register another user? (yes/no): ";
        getline(cin, choice);

    } while (choice == "yes" || choice == "y");

    file.close();
    cout << "All registrations saved to signup.txt." << endl;

    return 0;
}
