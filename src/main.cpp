
#include <iostream>
#include "Participant.h"
#include "Screening.h"
#include "HealthCamp.h"

using namespace std;

int main()
{

    cout << "===== HEALTH CAMP SCREENING REGISTER =====\n";

    try
    {

        string name1, name2, name3;
        int bp1, bp2, bp3;
        int dbp1, dbp2, dbp3;
        float sugar1, sugar2, sugar3;

        cout << "\nEnter Participant 1 Name: ";
        getline(cin >> ws, name1);

        cout << "Enter BP (Systolic Diastolic): ";
        cin >> bp1 >> dbp1;

        cout << "Enter Sugar Level: ";
        cin >> sugar1;

        cout << "\nEnter Participant 2 Name: ";
        getline(cin >> ws, name2);

        cout << "Enter BP (Systolic Diastolic): ";
        cin >> bp2 >> dbp2;

        cout << "Enter Sugar Level: ";
        cin >> sugar2;

        cout << "\nEnter Participant 3 Name: ";
        getline(cin >> ws, name3);

        cout << "Enter BP (Systolic Diastolic): ";
        cin >> bp3 >> dbp3;

        cout << "Enter Sugar Level: ";
        cin >> sugar3;

        Participant participants[3] = {
            Participant(name1),
            Participant(name2),
            Participant(name3)};

        Screening screenings[3] = {
            Screening(bp1, dbp1, sugar1),
            Screening(bp2, dbp2, sugar2),
            Screening(bp3, dbp3, sugar3)};

        for (int i = 0; i < 3; i++)
        {
            screenings[i].saveToFile(participants[i]);
        }

        cout << "\nRecords saved successfully!\n";

        cout << "Total Screenings: "
             << Participant::getTotalScreenings() << endl;

        HealthCamp::generateHighRiskReport();
    }
    catch (const exception &e)
    {
        cout << "\nError: " << e.what() << endl;
    }

    return 0;
}
