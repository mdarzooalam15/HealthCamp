#include "HealthCamp.h"
#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

void HealthCamp::generateHighRiskReport() {

    ifstream file("camp.txt");

    if (!file) {
        cout << "Unable to open camp.txt" << endl;
        return;
    }

    string line;
    bool found = false;

    cout << "\n===== HIGH RISK PARTICIPANTS =====\n";

    while (getline(file, line)) {

        stringstream ss(line);

        string serialText, name;
        string systolicText, diastolicText, sugarText;

        if (!getline(ss, serialText, '|') ||
            !getline(ss, name, '|') ||
            !getline(ss, systolicText, '|') ||
            !getline(ss, diastolicText, '|') ||
            !getline(ss, sugarText, '|')) {
            continue;
        }

        int serial = stoi(serialText);
        int systolic = stoi(systolicText);
        int diastolic = stoi(diastolicText);
        float sugar = stof(sugarText);

        if (systolic >= 140 ||
            diastolic >= 90 ||
            sugar >= 200) {

            cout << "\nSerial No: " << serial;
            cout << "\nName: " << name;
            cout << "\nBP: " << systolic << "/" << diastolic;
            cout << "\nSugar: " << sugar << endl;

            found = true;
        }
    }

    if (!found) {
        cout << "No high-risk records found.\n";
    }

    file.close();
}