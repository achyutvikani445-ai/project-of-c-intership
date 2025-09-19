#include <iostream>
using namespace std;

char board[3][3];
char currentPlayer = 'X';
void displayBoard() {
    cout << "Tic-Tac-Toe Game\n";
    cout << "Player 1 (X) - Player 2 (O)\n\n";

    for (int i = 0; i < 3; i++) {
    	  cout<<"    ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if(j<2)cout<<" |   ";
        }
        cout<<"\n";
        if(i<2)
        	cout<<"    |    |    \n    |    |    \n";
    }
    cout<<"\n";
}
bool checkWin() {
    for (int i = 0; i < 3; i++) {
        if ((board[i][0] == currentPlayer &&
             board[i][1] == currentPlayer &&
             board[i][2] == currentPlayer) ||
            (board[0][i] == currentPlayer &&
             board[1][i] == currentPlayer &&
             board[2][i] == currentPlayer)) {
            return true;
        }
    }
    if ((board[0][0] == currentPlayer &&
         board[1][1] == currentPlayer &&
         board[2][2] == currentPlayer) ||
        (board[0][2] == currentPlayer &&
         board[1][1] == currentPlayer &&
         board[2][0] == currentPlayer)) {
        return true;
    }

    return false;
}
bool checkDraw() {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return false;
    return true;
}
void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}
void playerMove() {
    int choice;
    bool validMove = false;
    while (!validMove) {
        cout << "Player " << currentPlayer << ", enter your move (1-9): ";
        cin >> choice;
        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if (board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = currentPlayer;
            validMove = true;
        } else {
            cout << "try another way.\n";
        }
    }
}
int main() {
    bool gameEnded = false;
    while (!gameEnded) {
        displayBoard();
        playerMove();
        if (checkWin()) {
            displayBoard();
            cout << "Player " << currentPlayer << " wins!\n";
            gameEnded = true;
        } else if (checkDraw()) {
            displayBoard();
            cout << "It's a draw!\n";
            gameEnded = true;
        } else {
            switchPlayer();
        }
    }

    return 0;
}
