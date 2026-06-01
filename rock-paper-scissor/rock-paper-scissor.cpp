#include <iostream>
#include <random>
#include <array>
#include <iomanip>

using namespace std;

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> distr(1, 3);

    array<string, 4> arrayOfChoices = {"rock", "paper", "scissor", "exit"};
    int userChoice = 0;
    int timesWon = 0;
    int timesPlayed = 0;
    int timesLost = 0;

    do
    {
        cout << "1 = rock" << endl;
        cout << "2 = paper" << endl;
        cout << "3 = scissor" << endl;
        cout << "4 = exit" << endl;
        cout << "Enter your choice: ";

        cin >> userChoice;

        int computerChoice = distr(gen);

        if (userChoice == 4) {
            double winRate = 0.0;

          if (timesPlayed > 0)
          {
            cout << fixed << setprecision(2);
            winRate = (static_cast<double>(timesWon) / timesPlayed) * 100;
          }

            cout << "\nExiting game. Goodbye!" << endl;
            cout << "\nTimes played: " << timesPlayed << endl;
            cout << "\nYour score: " << timesWon << endl;
            cout << "Computer's score: " << timesLost << endl;
            cout << "\nWin rate: " << winRate << "%" << endl;
            cout << endl;
            break;
        }

        // Validate input
        if (userChoice < 1 || userChoice > 3) {
            cout << "Invalid choice! Try again.\n" << endl;
            continue; 
        }

        cout << "\nComputer's choice: " << arrayOfChoices[computerChoice - 1] << endl;
        cout << "Your choice: " << arrayOfChoices[userChoice - 1] << endl;


        if (userChoice == computerChoice)
        {
            cout << "--- It's a tie! ---" << endl;
        }
        else if(
           ( userChoice == 1 && computerChoice == 3) || //  rock beats scissor
            (userChoice == 2 && computerChoice ==1) || //   paper beats rock
            (userChoice == 3 && computerChoice == 2) // scissor beats paper
        ) {
            cout << " 🎇 You won 🎇" << endl;
            timesWon++;
        }
        else {
            cout << "\nComputer won !! 💔 Try again." << endl;
            timesLost++;
        }

        cout << endl;        

        timesPlayed++;
    } while (userChoice != 4);
    
    return 0;
}