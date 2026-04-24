#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("backup_log.txt", ios::app);
    if (!file) {
        cerr << "Error: Could not open backup_log.txt." << endl;
        return 1;
    }

    string message;
    cout << "Enter log messages (type 'exit' to stop):" << endl;

    while (true) {
        cout << "> ";
        getline(cin, message);

        if (message == "exit") break;

        file << message << endl;
        file.flush(); // Ensure data is written before checking size

        streampos size = file.tellp();
        cout << "Current file size: " << size << " bytes" << endl;
    }

    file.close();
    cout << "Backup log closed." << endl;

    return 0;
}
