#ifndef CHESS_H
#define CHESS_H
#include <iostream>
#include "Board.h"

class Chess {
private:
Board GameBoard;
char PlayerTurn;

public:
Chess() : PlayerTurn('W') {}


// Main gameplay loop
void Start() {
while (!IsGameOver()) {
GetNextMove();
AlternateTurn();
}
GameBoard.Print();
}


//-------------------------------------------------------------
// Read a move from the player
//-------------------------------------------------------------
void GetNextMove() {
using namespace std;
bool ValidMove = false;


do {
system("cls");
GameBoard.Print();


cout << PlayerTurn << " to move. Enter source square (e.g., 11): ";
int SM;
cin >> SM;


cout << "Enter destination square: ";
int EM;
cin >> EM;


int SR = (SM / 10) - 1;
int SC = (SM % 10) - 1;
int DR = (EM / 10) - 1;
int DC = (EM % 10) - 1;


if (SR >= 0 && SR < 8 && SC >= 0 && SC < 8 && DR >= 0 && DR < 8 && DC >= 0 && DC < 8) {
Piece* P = GameBoard.mBoard[SR][SC];
if (P != nullptr && P->GetColor() == PlayerTurn) {
if (P->IsLegalMove(SR, SC, DR, DC, GameBoard.mBoard)) {
Piece* Temp = GameBoard.mBoard[DR][DC];
GameBoard.mBoard[DR][DC] = P;
GameBoard.mBoard[SR][SC] = nullptr;


if (!GameBoard.IsInCheck(PlayerTurn)) {
delete Temp;
ValidMove = true;
} else {
GameBoard.mBoard[SR][SC] = P;
GameBoard.mBoard[DR][DC] = Temp;
}
}
}
}


if (!ValidMove)
cout << "Invalid move!" << endl;


} while (!ValidMove);
}


//-------------------------------------------------------------
void AlternateTurn() {
PlayerTurn = (PlayerTurn == 'W') ? 'B' : 'W';
}


//-------------------------------------------------------------
bool IsGameOver() {
bool canMove = GameBoard.CanMove(PlayerTurn);
if (!canMove) {
if (GameBoard.IsInCheck(PlayerTurn)) {
AlternateTurn();
std::cout << "Checkmate! Winner: " << PlayerTurn << std::endl;
} else {
std::cout << "Stalemate!" << std::endl;
}
}
return !canMove;
}
};


#endif