#include <iostream>
#include <random>
#include <vector>
#include <algorithm>
#include <map>


std::string checkChoice(){
    bool valid = false;
    std::string playerChoice;
    do {
        std::cout << "Rock, Paper, or Scissors: ";
        std::cin >> playerChoice;
        std::transform(playerChoice.begin(), playerChoice.end(), playerChoice.begin(), ::tolower);
        playerChoice[0] = toupper(playerChoice[0]);
        valid = false;
        if(playerChoice == "Rock"){
            valid = true;
        }
        else if(playerChoice == "Paper"){
            valid = true;
        }
        else if(playerChoice == "Scissors"){
            valid = true;
        } else {
            std::cout << "Invalid input! ";
        }


    } while(!valid);
    return playerChoice;
}
const std::vector<std::string> RPS = {
        "Rock", "Paper", "Scissors"
};

std::map<std::string, std::string> beats = {
        {"Rock", "Scissors"},
        {"Scissors", "Paper"},
        {"Paper", "Rock"}
};

const int roundsToWin = 2;

int main() {
    int playerScore = 0;
    int computerScore = 0;
    std::string computerChoice, player;
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dist(0, RPS.size() - 1);

    std::cout << "Welcome to Rock Paper Scissors!\nYou will be playing against a computer. Best of three!\nGood Luck!\n";

    while(playerScore < roundsToWin && computerScore < roundsToWin){
        player = checkChoice();
        computerChoice = RPS[dist(gen)];
        if(player == computerChoice){
            std::cout << "Computer Chose: " << computerChoice << ". It's a tie!\n";
        }
        else if(beats[player] == computerChoice){
            std::cout << "Computer Chose: " << computerChoice << "\nYou Win!\n";
            playerScore++;
        }
        else {
            std::cout << "Computer Chose: " << computerChoice << "\nComputer Wins!\n";
            computerScore++;
        }

    }
    if(playerScore > computerScore){
        std::cout << "You won the game!";
    } else {
        std::cout << "You lost the game!";
    }

    return 0;
}
