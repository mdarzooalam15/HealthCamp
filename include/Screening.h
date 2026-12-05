#ifndef SCREENING_H
#define SCREENING_H

#include "Participant.h"

class Screening {
private:
    int systolicBP;
    int diastolicBP;
    float sugarLevel;

public:
    Screening(int bp1, int bp2, float sugar);

    void displayResult() const;

    void saveToFile(const Participant& p) const;
};

#endif