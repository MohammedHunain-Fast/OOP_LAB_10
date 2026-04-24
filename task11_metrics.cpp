#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    ifstream inFile("article.txt");
    if (!inFile) {
        cerr << "Error: Could not open article.txt. Make sure the file exists." << endl;
        return 1;
    }

    long totalChars = 0;
    long totalWords = 0;
    long totalLines = 0;
    long totalPunct = 0;

    string line;
    while (getline(inFile, line)) {
        totalLines++;
        totalChars += line.length();

        // Count words using istringstream
        istringstream iss(line);
        string word;
        while (iss >> word) {
            totalWords++;
        }

        // Count punctuation
        for (char ch : line) {
            if (ispunct(ch)) {
                totalPunct++;
            }
        }
    }

    inFile.close();

    // Display to console
    cout << "=== File Quality Report ===" << endl;
    cout << "Total Characters : " << totalChars << endl;
    cout << "Total Words      : " << totalWords << endl;
    cout << "Total Lines      : " << totalLines << endl;
    cout << "Punctuation Marks: " << totalPunct << endl;

    // Save to report.txt
    ofstream report("report.txt");
    if (!report) {
        cerr << "Error: Could not create report.txt." << endl;
        return 1;
    }

    report << "=== File Quality Report ===" << endl;
    report << "Total Characters : " << totalChars << endl;
    report << "Total Words      : " << totalWords << endl;
    report << "Total Lines      : " << totalLines << endl;
    report << "Punctuation Marks: " << totalPunct << endl;

    report.close();
    cout << "\nReport saved to report.txt." << endl;

    return 0;
}
