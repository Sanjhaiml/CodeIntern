#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

class Student {
private:
    string name;
    int roll;
    int m1, m2, m3;
    int total;
    float percentage;
    char grade;

public:
    void input() {
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Roll Number: ";
        cin >> roll;

        cout << "Enter marks in 3 subjects: ";
        cin >> m1 >> m2 >> m3;
    }

    void calculate() {
        total = m1 + m2 + m3;
        percentage = total / 3.0;

        if (percentage >= 90)
            grade = 'O';
        else if (percentage >= 80)
            grade = 'A';
        else if (percentage >= 70)
            grade = 'B';
        else if (percentage >= 60)
            grade = 'C';
        else if (percentage >= 50)
            grade = 'D';
        else
            grade = 'F';
    }

    void display() {
        cout << left << setw(15) << name
             << setw(10) << roll
             << setw(10) << total
             << setw(12) << percentage
             << grade << endl;
    }

    void storeInFile() {
        ofstream file("report.txt", ios::app);
        file << left << setw(15) << name
             << setw(10) << roll
             << setw(10) << total
             << setw(12) << percentage
             << grade << endl;
        file.close();
    }
};

int main() {
    Student s;

    cout << "----- Student Report Card System -----\n\n";

    s.input();
    s.calculate();

    cout << "\nRESULT\n";
    cout << left << setw(15) << "Name"
         << setw(10) << "Roll"
         << setw(10) << "Total"
         << setw(12) << "Percentage"
         << "Grade" << endl;

    cout << "------------------------------------------------\n";
    s.display();
    s.storeInFile();

    cout << "\nReport card saved to file (report.txt)\n";

    return 0;
}
