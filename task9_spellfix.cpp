#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Open in read+write mode without truncating
    fstream file("draft.txt", ios::in | ios::out);
    if (!file) {
        cerr << "Error: Could not open draft.txt. Make sure the file exists." << endl;
        return 1;
    }

    string content = "";
    string line;
    while (getline(file, line)) {
        content += line + "\n";
    }

    // Find first occurrence of "teh"
    size_t pos = content.find("teh");

    if (pos == string::npos) {
        cout << "No typo 'teh' found in draft.txt." << endl;
        file.close();
        return 0;
    }

    cout << "Found 'teh' at byte position: " << pos << endl;

    // Clear error flags and move write pointer to found position
    file.clear();
    file.seekp(pos);

    // Write "the" in-place (same length, no structure change)
    file.write("the", 3);

    file.close();
    cout << "Typo corrected: 'teh' -> 'the' at position " << pos << endl;

    return 0;
}
