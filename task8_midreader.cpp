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

    // Get file size
    file.seekg(0, ios::end);
    streampos fileSize = file.tellg();

    // Move to halfway point
    streampos midPoint = fileSize / 2;
    file.seekg(midPoint);

    cout << "File size: " << fileSize << " bytes." << endl;
    cout << "Jumping to byte: " << midPoint << endl;
    cout << "\n--- 10 Lines from the Middle ---" << endl;

    // Skip the potentially partial first line
    string line;
    getline(file, line);

    int lineCount = 0;
    while (lineCount < 10 && getline(file, line)) {
        cout << line << endl;
        lineCount++;
    }

    file.close();
    return 0;
}
