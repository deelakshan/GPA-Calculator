#include <iostream>
using namespace std;

// Function to convert Grade (string) to Grade Point (float)
float gradeToPoint(string grade) {
    if (grade == "A" || grade == "a") return 4.0;
    if (grade == "B" || grade == "b") return 3.0;
    if (grade == "C" || grade == "c") return 2.0;
    if (grade == "D" || grade == "d") return 1.0;
    if (grade == "F" || grade == "f") return 0.0;
    return 0.0; // default
}

int main() {
    string name;
    int semnum;

    cout << "Enter your name: ";
    cin >> name;
    cout << "How many semesters you have: ";
    cin >> semnum;

    float semGPA[20]; // store GPA for each semester (max 20)
    int subcount[20]; // store number of subjects in each semester

    for (int sem = 0; sem < semnum; sem++) {
        cout << "\n--- Semester " << (sem + 1) << " ---\n";
        cout << "Enter number of subjects: ";
        cin >> subcount[sem];

        string subject[100];
        int credit[100];
        string grade[100];

        float totalPoints = 0;
        int totalCredits = 0;

        for (int i = 0; i < subcount[sem]; i++) {
            cout << "\nEnter Subject Name: ";
            cin >> subject[i];
            cout << "Enter Credit: ";
            cin >> credit[i];
            cout << "Enter Grade (A-F): ";
            cin >> grade[i];

            float gp = gradeToPoint(grade[i]);
            totalPoints += gp * credit[i];
            totalCredits += credit[i];
        }

        semGPA[sem] = totalPoints / totalCredits; // GPA of this semester
        cout << "Semester " << (sem + 1) << " GPA: " << semGPA[sem] << endl;
    }

    // Calculate Overall GPA
    float overall = 0;
    for (int sem = 0; sem < semnum; sem++) {
        overall += semGPA[sem];
    }
    overall /= semnum;

    cout << "\n=== Final Results ===\n";
    cout << "Name: " << name << endl;
    for (int sem = 0; sem < semnum; sem++) {
        cout << "Semester " << (sem + 1) << " GPA: " << semGPA[sem] << endl;
    }
    cout << "Overall GPA: " << overall << endl;

    return 0;
}
