/*
 @file pa08a.cpp
 @author Carl Erick Tipdas
 @date November 20, 2024
 @note I pledge my word of honor that I have abided by the
 CSN Academic Integrity Policy while completing this assignment.
 @brief The program simulates a Snakes and Ladders game using arrays to 
 track players’ positions, dice rolls, and board rules, determining each 
 player’s final position after all rolls.
 @note Time taken to develop, write, test and debug solution: 4 hours, 23 mins.
*/

#include <iostream>
using namespace std;

// Maximum limits for players, snakes/ladders, and rolls
const int MAX_PLAYERS = 100;
const int MAX_SNAKES_LADDERS = 50;
const int MAX_ROLLS = 1000;

// Function prototype (declaration)
void playGame(int players, int snakesLadders, int rolls, int boardRules[MAX_SNAKES_LADDERS][2], int dieRolls[MAX_ROLLS]);

int main() {
    int testCases; // Number of test cases
    cin >> testCases;

    while (testCases--) {
        int players, snakesLadders, rolls;

        // Number of players, number of snakes/ladders, and number of dice rolls
        cin >> players >> snakesLadders >> rolls;

        // Create arrays for board rules and die rolls
        int boardRules[MAX_SNAKES_LADDERS][2];
        for (int i = 0; i < snakesLadders; ++i) {
            cin >> boardRules[i][0] >> boardRules[i][1];
        }

        int dieRolls[MAX_ROLLS];
        for (int i = 0; i < rolls; ++i) {
            cin >> dieRolls[i];
        }

        // Call the function to simulate the game
        playGame(players, snakesLadders, rolls, boardRules, dieRolls);
    }

    return 0;
}

// Function definition
void playGame(int players, int snakesLadders, int rolls, int boardRules[MAX_SNAKES_LADDERS][2], int dieRolls[MAX_ROLLS]) {
    // Create an array for player positions
    int playerPositions[MAX_PLAYERS];
    for (int i = 0; i < players; i++) {
        playerPositions[i] = 1; // Initialize all players at position 1
    }

    // Process dice rolls
    for (int i = 0; i < rolls; ++i) {
        int currentPlayer = i % players; // Determine which player's turn it is
        int roll = dieRolls[i];         // Get the value of the current roll
        int newPosition = playerPositions[currentPlayer] + roll; // Calculate new position

        // Ensure players do not exceed position 100
        if (newPosition <= 100) {
            // Check for snakes or ladders
            for (int j = 0; j < snakesLadders; ++j) {
                if (boardRules[j][0] == newPosition) { // If current position matches a snake/ladder
                    newPosition = boardRules[j][1];   // Update to the new position
                    break;
                }
            }
            playerPositions[currentPlayer] = newPosition; // Update player's position
        }

        // End game if a player reaches position 100
        if (playerPositions[currentPlayer] == 100) break;
    }

    // Output final positions of all players
    for (int i = 0; i < players; ++i) {
        cout << "Player " << i + 1 << " is at position " << playerPositions[i] << endl;
    }
}