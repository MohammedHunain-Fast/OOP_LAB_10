#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("article.txt");
    if (!file) {
        cerr << "Error: Could not open article.txt. Make sure the file exists." << endl;
        return 1;
    }

    // Get total file size
    file.seekg(0, ios::end);
    streampos fileSize = file.tellg();
    cout << "File size: " << fileSize << " bytes." << endl;

    long long offset;
    char choice;

    do {
        cout << "\nEnter byte offset to jump to (0 to " << fileSize - 1 << "): ";
        cin >> offset;

        if (offset < 0 || offset >= (long long)fileSize) {
            cout << "Invalid offset. Please enter a value between 0 and " << fileSize - 1 << "." << endl;
        } else {
            // Show position before
            file.seekg(offset);
            cout << "Pointer position BEFORE read: " << file.tellg() << endl;

            // Read next 100 characters
            char buffer[101] = {};
            file.read(buffer, 100);
            int bytesRead = file.gcount();

            cout << "\n--- Next " << bytesRead << " characters ---" << endl;
            cout << buffer << endl;

            // Show position after
            cout << "\nPointer position AFTER read : " << file.tellg() << endl;
        }

        cout << "\nJump to another offset? (y/n): ";
        cin >> choice;
        cin.ignore();

    } while (choice == 'y' || choice == 'Y');

    file.close();
    cout << "File explorer closed." << endl;

    return 0;
}
