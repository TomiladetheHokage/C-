#include <stdio.h>
#include <stdlib.h>

char board[9] = {'1','2','3','4','5','6','7','8','9'}; // initial board

// Function to print the current board
void printBoard() {
    printf("\n");
    printf(" %c | %c | %c \n", board[0], board[1], board[2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[3], board[4], board[5]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[6], board[7], board[8]);
    printf("\n");
}

// Function to check if someone won
char checkWinner() {
    int winCombos[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, // rows
        {0,3,6}, {1,4,7}, {2,5,8}, // columns
        {0,4,8}, {2,4,6}           // diagonals
    };
    for(int i=0;i<8;i++){
        if(board[winCombos[i][0]] == board[winCombos[i][1]] &&
           board[winCombos[i][1]] == board[winCombos[i][2]]) {
            return board[winCombos[i][0]]; // return 'X' or 'O'
        }
    }
    return ' '; // no winner yet
}

int main() {
    char currentPlayer = 'X';
    int slot;
    char winner = ' ';
    int moves = 0;

    printf("Welcome to Tic-Tac-Toe!\n");
    printBoard();

   while (winner == ' ' && moves < 9) {
    printf("Player %c, enter the slot (1-9): ", currentPlayer);

    // Check if scanf successfully reads an integer
    if (scanf("%d", &slot) != 1) {
        printf("Invalid input! Please enter a number.\n");

        // clear the input buffer
        while(getchar() != '\n');

        continue;
    }

    if (slot < 1 || slot > 9) {
        printf("Invalid slot! Choose 1-9.\n");
        continue;
    }

    if (board[slot-1] == 'X' || board[slot-1] == 'O') {
        printf("Slot already taken! Choose another.\n");
        continue;
    }

    board[slot-1] = currentPlayer;
    moves++;
    printBoard();

    winner = checkWinner();
    if (winner != ' ')
        break;

    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}


    if(winner != ' ') {
        printf("Player %c wins!\n", winner);
    } else {
        printf("It's a draw!\n");
    }

    return 0;
}
