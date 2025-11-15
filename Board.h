#ifndef BOARD_H
#define BOARD_H
#include <iostream>
#include "Pawn.h"
#include "Rook.h"
#include "Knight.h"
#include "Bishop.h"
#include "Queen.h"
#include "King.h"


class Board {
public:
Piece* mBoard[8][8];


Board() {
// Initialize empty
for (int r = 0; r < 8; r++)
for (int c = 0; c < 8; c++)
mBoard[r][c] = nullptr;


// Black pieces
for (int c = 0; c < 8; c++) mBoard[6][c] = new Pawn('B');
mBoard[7][0] = new Rook('B');
mBoard[7][1] = new Knight('B');
mBoard[7][2] = new Bishop('B');
mBoard[7][3] = new Queen('B');
mBoard[7][4] = new King('B');
mBoard[7][5] = new Bishop('B');
mBoard[7][6] = new Knight('B');
mBoard[7][7] = new Rook('B');


// White pieces
for (int c = 0; c < 8; c++) mBoard[1][c] = new Pawn('W');
mBoard[0][0] = new Rook('W');
mBoard[0][1] = new Knight('W');
mBoard[0][2] = new Bishop('W');
mBoard[0][3] = new Queen('W');
mBoard[0][4] = new King('W');
mBoard[0][5] = new Bishop('W');
mBoard[0][6] = new Knight('W');
mBoard[0][7] = new Rook('W');
}


// Clean up pieces
~Board() {
for (int r = 0; r < 8; r++)
for (int c = 0; c < 8; c++)
delete mBoard[r][c];
}


//-------------------------------------------------------------
// Drawing code unchanged for clarity
//-------------------------------------------------------------
void Print();


//-------------------------------------------------------------
// Check if king of given color is in check
//-------------------------------------------------------------
bool IsInCheck(char Color);


//-------------------------------------------------------------
// Check if that color has any legal move left
//-------------------------------------------------------------
bool CanMove(char Color);
};


#endif