#ifndef ROOK_H
#define ROOK_H
#include "Piece.h"


class Rook : public Piece {
public:
Rook(char Color) : Piece(Color) {}
virtual ~Rook() {}


virtual char GetPiece() { return 'R'; }


protected:
// Rook moves horizontally or vertically
virtual bool AreSquaresLegal(int SrcRow, int SrcCol, int DestRow, int DestCol,
Piece* Board[8][8]) {
// Horizontal move
if (SrcRow == DestRow) {
int step = (DestCol > SrcCol) ? 1 : -1;
for (int c = SrcCol + step; c != DestCol; c += step)
if (Board[SrcRow][c] != nullptr) return false;
return true;
}
// Vertical move
if (SrcCol == DestCol) {
int step = (DestRow > SrcRow) ? 1 : -1;
for (int r = SrcRow + step; r != DestRow; r += step)
if (Board[r][SrcCol] != nullptr) return false;
return true;
}
return false;
}
};


#endif