// World Series.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cstdlib>

using namespace std;

void getTeams(const string& filename, vector<string>& teams);
int findWinner(const string& teamName, const vector<string>& winners);

int main() {
    vector<string> winningTeams;
    string filename = "WorldSeriesWinners.txt";

    getTeams(filename, winningTeams);

    cout << "Successfully loaded " << winningTeams.size() << " team names." << endl;

    string targetTeam = "New York Yankees"; 
    int wins = findWinner(targetTeam, winningTeams);

    cout << "The team \"" << targetTeam << "\" has won " << wins << " times." << endl;

    return 0;
}

void getTeams(const string& filename, vector<string>& teams) {
    ifstream inputFile(filename);

    if (!inputFile) {
        cerr << "Error: Could not open file named \"" << filename << "\"" << endl;
        exit(1); 
    }

    string line;
    while (getline(inputFile, line)) {
        teams.push_back(line);
    }

    inputFile.close();
}

int findWinner(const string& teamName, const vector<string>& winners) {
    int count = 0;

    for (const string& currentWinner : winners) {
        if (currentWinner == teamName) {
            count++;
        }
    }

    return count;
}
