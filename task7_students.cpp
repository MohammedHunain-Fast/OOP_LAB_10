#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

int main() {
    int n;
    cout << "How many students do you want to enter? ";
    cin >> n;
    cin.ignore();

    Student* students = new Student[n];

    // Input
    for (int i = 0; i < n; i++) {
        cout << "\n--- Student " << i + 1 << " ---" << endl;
        cout << "Enter name: ";
        cin.getline(students[i].name, 50);

        cout << "Enter ID: ";
        cin >> students[i].id;

        cout << "Enter GPA: ";
        cin >> students[i].gpa;
        cin.ignore();
    }

    // Write to binary file
    ofstream outFile("students.dat", ios::binary);
    if (!outFile) {
        cerr << "Error: Could not open students.dat for writing." << endl;
        delete[] students;
        return 1;
    }
    outFile.write(reinterpret_cast<char*>(students), sizeof(Student) * n);
    outFile.close();
    cout << "\nData written to students.dat successfully." << endl;

    // Read back from binary file
    ifstream inFile("students.dat", ios::binary);
    if (!inFile) {
        cerr << "Error: Could not open students.dat for reading." << endl;
        delete[] students;
        return 1;
    }

    Student temp;
    cout << "\n--- Student Records ---" << endl;
    while (inFile.read(reinterpret_cast<char*>(&temp), sizeof(Student))) {
        cout << "Name: " << temp.name
             << " | ID: " << temp.id
             << " | GPA: " << temp.gpa << endl;
    }
    inFile.close();

    delete[] students;
    return 0;
}
