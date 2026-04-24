#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

int main() {
    ifstream file("story.txt");
    if (!file) {
        cerr << "Error: Could not open story.txt. Make sure the file exists." << endl;
        return 1;
    }

    string line, word;

    while (getline(file, line)) {
        istringstream iss(line);
        while (iss >> word) {
            cout << word << endl;
        }
    }

    file.close();
    return 0;
}
