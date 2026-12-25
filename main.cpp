#include <iostream>
#include <sstream>
#include <string>

using namespace std;

const int SIZE = 3;
char board[SIZE][SIZE];

void resetBoard() {
    char value = '1';
    for (int row = 0; row < SIZE; row++) {
        for (int col = 0; col < SIZE; col++) {
            board[row][col] = value++;
        }
    }
}

void displayBoard() {
    cout << "\n";
    cout << "       TIC TAC TOE\n\n";
    for (int row = 0; row < SIZE; row++) {
        cout << "          ";
        for (int col = 0; col < SIZE; col++) {
            cout << " " << board[row][col] << " ";
            if (col < SIZE - 1) cout << "|";
        }
        cout << "\n";
        if (row < SIZE - 1) cout << "         ---+---+---\n";
    }
    cout << "\n";
}

bool checkWin(char player) {
    for (int i = 0; i < SIZE; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) return true;
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player) return true;
    }

    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) return true;

    return false;
}

bool checkDraw() {
    for (int row = 0; row < SIZE; row++) {
        for (int col = 0; col < SIZE; col++) {
            if (board[row][col] != 'X' && board[row][col] != 'O') return false;
        }
    }
    return true;
}

int readPosition(char player) {
    string line;
    while (true) {
        cout << "Player " << player << ", choose a position (1-9): ";
        if (!getline(cin, line)) return -1;

        istringstream input(line);
        int position;
        char extra;

        if (!(input >> position) || (input >> extra) || position < 1 || position > 9) {
            cout << "Invalid input. Please enter one number from 1 to 9.\n";
            continue;
        }

        int row = (position - 1) / SIZE;
        int col = (position - 1) % SIZE;

        if (board[row][col] == 'X' || board[row][col] == 'O') {
            cout << "That position is already taken. Choose another one.\n";
            continue;
        }

        return position;
    }
}

bool askToPlayAgain() {
    string answer;
    while (true) {
        cout << "Would you like to play again? (Y/N): ";
        if (!getline(cin, answer)) return false;

        if (answer == "Y" || answer == "y" || answer == "YES" || answer == "yes") return true;
        if (answer == "N" || answer == "n" || answer == "NO" || answer == "no") return false;

        cout << "Please enter Y or N.\n";
    }
}

int main() {
    cout << "=================================\n";
    cout << "       WELCOME TO TIC TAC TOE\n";
    cout << "=================================\n";
    cout << "Two players take turns placing X and O.\n";
    cout << "Choose a position using the numbers shown on the board.\n";

    bool playAgain = true;

    while (playAgain) {
        resetBoard();
        char currentPlayer = 'X';
        bool roundOver = false;

        while (!roundOver) {
            displayBoard();

            int position = readPosition(currentPlayer);
            if (position == -1) {
                cout << "\nInput ended. Thanks for playing!\n";
                return 0;
            }

            int row = (position - 1) / SIZE;
            int col = (position - 1) % SIZE;
            board[row][col] = currentPlayer;

            if (checkWin(currentPlayer)) {
                displayBoard();
                cout << "Congratulations! Player " << currentPlayer << " wins!\n";
                roundOver = true;
            } else if (checkDraw()) {
                displayBoard();
                cout << "It's a draw! Nobody wins this round.\n";
                roundOver = true;
            } else {
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        }

        playAgain = askToPlayAgain();
        cout << "\n";
    }

    cout << "Thanks for playing Tic Tac Toe. See you next time!\n";
    return 0;
}
