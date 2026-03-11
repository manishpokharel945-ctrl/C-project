#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Class to represent a Batsman
class Batsman {
private:
    string name;
    int runs;
    int ballsFaced;
    int fours;
    int sixes;
    float strikeRate;
    string status;

public:
    // Constructor
    Batsman() {
        name = "";
        runs = 0;
        ballsFaced = 0;
        fours = 0;
        sixes = 0;
        strikeRate = 0.0;
        status = "";
    }

    // Parameterized constructor for pre-loaded data
    Batsman(string n, int r, int b, int f, int s, float sr, string st) {
        name = n;
        runs = r;
        ballsFaced = b;
        fours = f;
        sixes = s;
        strikeRate = sr;
        status = st;
    }

    // Display batsman stats
    void displayStats() {
        cout << left << setw(25) << name
             << setw(10) << runs
             << setw(10) << ballsFaced
             << setw(8) << fours
             << setw(8) << sixes
             << setw(12) << fixed << setprecision(2) << strikeRate
             << status << endl;
    }

    string getName() { return name; }
    int getRuns() { return runs; }
};

// Class to represent a Bowler
class Bowler {
private:
    string name;
    float overs;
    int runs;
    int wickets;
    float economy;

public:
    // Constructor
    Bowler() {
        name = "";
        overs = 0.0;
        runs = 0;
        wickets = 0;
        economy = 0.0;
    }

    // Parameterized constructor for pre-loaded data
    Bowler(string n, float o, int r, int w, float e) {
        name = n;
        overs = o;
        runs = r;
        wickets = w;
        economy = e;
    }

    // Display bowler stats
    void displayStats() {
        cout << left << setw(25) << name
             << setw(10) << fixed << setprecision(1) << overs
             << setw(10) << runs
             << setw(12) << wickets
             << setw(10) << setprecision(2) << economy << endl;
    }

    string getName() { return name; }
    int getWickets() { return wickets; }
};

// Class to manage the Cricket Match
class CricketMatch {
private:
    Batsman batsmen[11];
    Bowler bowlers[11];
    int totalBatsmen;
    int totalBowlers;
    int totalRuns;
    int totalWickets;
    float totalOvers;
    int extras;
    string teamName;
    bool dataLoaded;

public:
    // Constructor
    CricketMatch() {
        totalBatsmen = 0;
        totalBowlers = 0;
        totalRuns = 0;
        totalWickets = 0;
        totalOvers = 0.0;
        extras = 0;
        teamName = "Nepal";
        dataLoaded = false;
    }

    // Load Nepal vs West Indies match data
    void loadNepalVsWestIndiesData() {
    	
        cout << "  NEPAL vs WEST INDIES MATCH\n";
        
        teamName = "Nepal";
        totalRuns = 133;
        totalWickets = 8;
        totalOvers = 20.0;
        extras = 5;

        // Batting data
        batsmen[0]   = Batsman("Kushal Bhurtel", 13, 30, 0, 0, 33.33, "Out");
        batsmen[1]   = Batsman("Aasif Sheikh (wk)", 11, 10, 2, 0, 110.00, "Out");
        batsmen[2]   = Batsman("Rohit Paudel (c)", 5, 7, 1, 0, 71.43, "Out");
        batsmen[3]   = Batsman("Dipendra Singh Airee", 58, 47, 3, 3, 123.40, "Out");
        batsmen[4]   = Batsman("Aarif Sheikh", 2, 8, 0, 0, 25.00, "Out");
        batsmen[5]   = Batsman("Lokesh Bam", 13, 15, 2, 0, 86.67, "Out");
        batsmen[6]   = Batsman("Gulshan Jha", 11, 14, 0, 1, 78.57, "Out");
        batsmen[7]   = Batsman("Sompal Kami", 26, 15, 4, 0, 173.33, "Not Out");
        batsmen[8]   = Batsman("Karan KC", 1, 2, 0, 0, 50.00, "Out");
        batsmen[9]   = Batsman("Nandan Yadav", 0, 0, 0, 0, 0.00, "DNB");
        batsmen[10]  = Batsman("Sandeep Lamichhane", 0, 0, 0, 0, 0.00, "DNB");
        totalBatsmen = 11;

        // Bowling data
        bowlers[0] = Bowler("Karan KC", 2.0, 12, 0, 6.00);
        bowlers[1] = Bowler("Sompal Kami", 2.0, 23, 0, 11.50);
        bowlers[2] = Bowler("Nandan Yadav", 3.0, 24, 1, 8.00);
        bowlers[3] = Bowler("Sandeep Lamichhane", 3.0, 38, 0, 12.70);
        bowlers[4] = Bowler("Dipendra Singh Airee", 3.1, 9, 0, 5.70);
        bowlers[5] = Bowler("Kushal Bhurtel", 2.0, 18, 0, 9.00);
        totalBowlers = 6;

        dataLoaded = true;
        cout << "Match: Nepal vs West Indies\n";
        cout << "Innings 1 - Nepal Batting\n";
    }

    // Display batting scorecard
    void displayBattingScorecard() {
        if (!dataLoaded) {
            cout << "\nNo match data loaded!\n";
            return;
        }

        cout << "   BATTING SCORECARD - " << teamName << "\n";

        cout << "Total: " << totalRuns << "/" << totalWickets;
        cout << " in " << fixed << setprecision(1) << totalOvers << " overs\n";
        cout << "Extras: " << extras << " (1 lb, 3 wd, 1 nb)\n\n";

        cout << left << setw(25) << "Batsman"
             << setw(10) << "Runs"
             << setw(10) << "Balls"
             << setw(8) << "4s"
             << setw(8) << "6s"
             << setw(12) << "Strike Rate"
             << "Status" << endl;
        cout << string(90, '-') << endl;

        for (int i = 0; i < totalBatsmen; i++) {
            batsmen[i].displayStats();
        }
    }

    // Display bowling figures
    void displayBowlingFigures() {
        if (!dataLoaded) {
            cout << "\nNo match data loaded!\n";
            return;
        }

        cout << "   BOWLING FIGURES - " << teamName << "\n";

        cout << left << setw(25) << "Bowler"
             << setw(10) << "Overs"
             << setw(10) << "Runs"
             << setw(12) << "Wickets"
             << "Economy" << endl;
        cout << string(70, '-') << endl;

        for (int i = 0; i < totalBowlers; i++) {
            bowlers[i].displayStats();
        }
    }

    // Display match summary
    void displayMatchSummary() {
        if (!dataLoaded) {
            cout << "\nNo match data loaded!\n";
            return;
        }

        cout << "       MATCH SUMMARY\n";
        cout << "Match: Nepal vs West Indies\n";
        cout << "Innings: 1 (Nepal Batting)\n\n";
        
        cout << "Final Score: " << totalRuns << "/" << totalWickets 
             << " (" << fixed << setprecision(1) << totalOvers << " overs)\n";
        cout << "Extras: " << extras << "\n";
        cout << "Run Rate: " << fixed << setprecision(2) 
             << (totalRuns / totalOvers) << "\n\n";

        // Find top scorer
        int topScore = 0;
        string topScorer = "";
        for (int i = 0; i < totalBatsmen; i++) {
            if (batsmen[i].getRuns() > topScore) {
                topScore = batsmen[i].getRuns();
                topScorer = batsmen[i].getName();
            }
        }
        cout << "Top Scorer: " << topScorer << " - " << topScore << " runs\n";

        // Find best bowler
        int maxWickets = 0;
        string bestBowler = "";
        for (int i = 0; i < totalBowlers; i++) {
            if (bowlers[i].getWickets() > maxWickets) {
                maxWickets = bowlers[i].getWickets();
                bestBowler = bowlers[i].getName();
            }
        }
        if (maxWickets > 0) {
            cout << "Best Bowler: " << bestBowler << " - " << maxWickets << " wickets\n";
        }
        
        cout << "========================================\n";
    }

    // Display full scorecard
    void displayFullScorecard() {
        displayMatchSummary();
        displayBattingScorecard();
        displayBowlingFigures();
    }
};

// Main function
int main() {
    CricketMatch match;
    int choice;

    cout << "\n*******************************************\n";
    cout << "*   CRICKET SCORE MANAGEMENT SYSTEM      *\n";
    cout << "*        NEPAL vs WEST INDIES            *\n";
    cout << "*******************************************\n";

    match.loadNepalVsWestIndiesData();

    do {
        cout << "\n========================================\n";
        cout << "           MAIN MENU\n";
        cout << "========================================\n";
        cout << "1. Display Match Summary\n";
        cout << "2. Display Batting Scorecard\n";
        cout << "3. Display Bowling Figures\n";
        cout << "4. Display Full Scorecard\n";
        cout << "5. Exit\n";
        cout << "========================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                match.displayMatchSummary();
                break;
            case 2:
                match.displayBattingScorecard();
                break;
            case 3:
                match.displayBowlingFigures();
                break;
            case 4:
                match.displayFullScorecard();
                break;
            case 5:
                cout << "\n========================================\n";
                cout << "  Thank you for using Cricket Score\n";
                cout << "       Management System!\n";
                cout << "========================================\n";
                match.displayFullScorecard();
                break;
            default:
                cout << "\nInvalid choice! Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
