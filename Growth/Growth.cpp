#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inputFile;
    string fileName, townName;
    int population;
    int year = 1900;

    // Get user input
    cout << "Enter the name of the data file: ";
    cin >> fileName;

    cout << "Enter the name of the town: ";
    cin.ignore(); // clear newline
    getline(cin, townName);

    // Open file
    inputFile.open(fileName);

    // Check if file opened successfully
    if (!inputFile) {
        cout << "Error: Could not open file.\n";
        return 1;
    }

    // Display header
    cout << "\n" << townName << " Population Growth\n";
    cout << "(each * represents 1,000 people)\n";

    // Read data and display chart
    while (inputFile >> population) {
        cout << year << " ";

        // Print one '*' per 1,000 people
        for (int i = 0; i < population; i++) {
            cout << "*";
        }

        cout << endl;

        year += 20; // move to next interval
    }

    inputFile.close();

    return 0;
}