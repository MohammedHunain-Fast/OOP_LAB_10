#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

int main() {
    ofstream file("system_log.txt", ios::app);
    if (!file) {
        cerr << "Error: Could not open system_log.txt." << endl;
        return 1;
    }

    // Get current time
    time_t now = time(0);
    char* timestamp = ctime(&now);

    // Remove trailing newline from ctime output
    string timeStr(timestamp);
    if (!timeStr.empty() && timeStr.back() == '\n')
        timeStr.pop_back();

    file << "System started at: " << timeStr << endl;
    file.close();

    cout << "Log entry added: System started at: " << timeStr << endl;

    return 0;
}
