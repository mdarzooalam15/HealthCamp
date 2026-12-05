# Health Camp Screening Register

## Project Overview
The Health Camp Screening Register is a C++ console-based application designed to manage participant health screening records during a community health camp.

The application records participant details, assigns automatic serial numbers, validates health readings, saves screening data to a file, and generates a report of high-risk participants based on sample screening criteria.

## Objectives
- Automatically assign a unique serial number to each participant during a program run.
- Count total screenings using static members.
- Store screening records in a text file.
- Read saved records and generate a high-risk participants report.
- Handle invalid BP and sugar readings using exception handling.

## Technologies Used
- Programming Language: C++
- Compiler: G++
- IDE: Visual Studio Code
- File Handling: C++ fstream
- Concepts: Object-Oriented Programming

## Project Structure
```text
HealthCamp/
├── include/
│   ├── Participant.h
│   ├── Screening.h
│   └── HealthCamp.h
├── src/
│   ├── main.cpp
│   ├── Participant.cpp
│   ├── Screening.cpp
│   └── HealthCamp.cpp
├── camp.txt
├── HealthCamp.exe
└── README.md
```

## Main Features

### 1. Participant Management
- Accepts participant names.
- Automatically generates serial numbers using a static counter.

### 2. Screening Management
- Accepts systolic BP, diastolic BP, and sugar readings.
- Validates readings through exception handling.

### 3. Static Members
- Maintains the total screening count.
- Provides a static function to retrieve the count.

### 4. File Handling
- Saves screening records in `camp.txt`.
- Uses append mode to preserve existing records.
- Reads saved records to generate reports.

### 5. High-Risk Report
- Displays participants who meet the application's sample high-risk conditions.
- Shows serial number, participant name, BP, and sugar level.

**Sample programming criteria:**
- Systolic BP >= 140
- Diastolic BP >= 90
- Sugar level >= 200

These are demonstration conditions for this academic project, not medical diagnostic criteria.

## How to Compile

Open PowerShell in the project directory and run:

```powershell
g++ -std=c++11 -I include src/main.cpp src/Participant.cpp src/Screening.cpp src/HealthCamp.cpp -o HealthCamp.exe
```

## How to Run

```powershell
.\HealthCamp.exe
```

## Data Storage Format

Records are stored in `camp.txt` using the pipe (`|`) separator:

```text
SerialNumber|Name|SystolicBP|DiastolicBP|SugarLevel
```

Example:

```text
1|Arzoo|130|120|110
2|Kamran|120|110|110
3|Ashique|115|120|122
```

## C++ Concepts Demonstrated
- Classes and Objects
- Constructors
- Static Data Members
- Static Member Functions
- Array of Objects
- File Handling
- Exception Handling
- Input and Output Streams

## Limitations
- The current application accepts three participants per run.
- Serial numbering restarts when the program is restarted.
- Screening records are appended to the file.
- High-risk conditions are sample programming rules only.

## Conclusion
The Health Camp Screening Register demonstrates the use of Object-Oriented Programming, static members, file handling, and exception handling in C++. It provides a simple console-based system for recording and reviewing health camp screening data.

**Project Status:** Basic implementation completed; final validation tests pending.
