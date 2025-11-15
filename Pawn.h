#ifndef PAWN_H
#define PAWN_H
#include "Piece.h"


class Pawn : public Piece {
public:
Pawn(char Color) : Piece(Color) {}
virtual ~Pawn() {}


virtual char GetPiece() { return 'P'; }


protected:
// Pawn movement: forward movement or diagonal capture
virtual bool AreSquaresLegal(int SrcRow, int SrcCol, int DestRow, int DestCol,
Piece* Board[8][8]) {
int direction = (GetColor() == 'W') ? 1 : -1;
Piece* Dest = Board[DestRow][DestCol];


// Move forward
if (SrcCol == DestCol && Dest == nullptr) {
if (DestRow == SrcRow + direction)
return true;
}
// Capture
if (abs(SrcCol - DestCol) == 1 && Dest != nullptr) {
if (DestRow == SrcRow + direction)
return true;
}
return false;
}
};


#endif