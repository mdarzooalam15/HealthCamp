#include "Participant.h"

// Initialize static members
int Participant::nextSerialNumber = 1;
int Participant::totalScreenings = 0;

// Constructor
Participant::Participant(string participantName) {
    serialNumber = nextSerialNumber++;
    name = participantName;
    totalScreenings++;
}

int Participant::getSerialNumber() const {
    return serialNumber;
}

string Participant::getName() const {
    return name;
}

// Static function
int Participant::getTotalScreenings() {
    return totalScreenings;
}