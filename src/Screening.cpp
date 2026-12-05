#include "Screening.h"
#include <iostream>
#include <fstream>
#include <stdexcept>

using namespace std;

Screening::Screening(int bp1, int bp2, float sugar) {

    if (bp1 <= 0 || bp2 <= 0 || bp1 > 300 || bp2 > 200) {
        throw invalid_argument("Invalid BP reading!");
    }

    if (sugar <= 0 || sugar > 1000) {
        throw invalid_argument("Invalid sugar reading!");
    }

    systolicBP = bp1;
    diastolicBP = bp2;
    sugarLevel = sugar;
}

void Screening::saveToFile(const Participant& p) const {

    ofstream file("camp.txt", ios::app);

    if (!file) {
        throw runtime_error("Unable to open camp.txt");
    }

    file << p.getSerialNumber() << "|"
         << p.getName() << "|"
         << systolicBP << "|"
         << diastolicBP << "|"
         << sugarLevel << endl;

    file.close();
}