#include <iostream>
#include <fstream>
#include <cctype>
using namespace std;

int main() {
    ifstream file("secret.txt");
    if (!file) {
        cerr << "Error: Could not open secret.txt. Make sure the file exists." << endl;
        return 1;
    }

    char ch;
    int upperCount = 0;

    while (file.get(ch)) {
        if (isupper(ch)) {
            upperCount++;
        }
    }

    file.close();
    cout << "Number of uppercase letters (signals) found: " << upperCount << endl;

    return 0;
}
