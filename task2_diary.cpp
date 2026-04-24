#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("diary.txt", ios::app);
    if (!file) {
        cerr << "Error: Could not open diary.txt for writing." << endl;
        return 1;
    }

    string line;
    cout << "Enter diary entries (type 'exit' to stop):" << endl;

    while (true) {
        getline(cin, line);
        if (line == "exit") break;
        file << line << endl;
    }

    file.close();
    cout << "Diary entries saved successfully!" << endl;

    return 0;
}
