#ifndef PARTICIPANT_H
#define PARTICIPANT_H

#include <string>
using namespace std;

class Participant {
private:
    int serialNumber;
    string name;

    static int nextSerialNumber;
    static int totalScreenings;

public:
    Participant(string participantName);

    int getSerialNumber() const;
    string getName() const;

    static int getTotalScreenings();
};

#endif