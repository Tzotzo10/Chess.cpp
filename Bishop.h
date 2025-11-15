#ifndef BISHOP_H
#define BISHOP_H
#include "Piece.h"


class Bishop : public Piece {
public:
Bishop(char Color) : Piece(Color) {}
virtual ~Bishop() {}


virtual char GetPiece() { return 'B'; }


protected:
// Bishop moves diagonally
virtual bool AreSquaresLegal(int SrcRow, int SrcCol, int DestRow, int DestCol,
Piece* Board[8][8]) {
if (abs(DestRow - SrcRow) != abs(DestCol - SrcCol))
return false;


int rstep = (DestRow > SrcRow) ? 1 : -1;
int cstep = (DestCol > SrcCol) ? 1 : -1;


// Check intermediate squares
int r = SrcRow + rstep;
int c = SrcCol + cstep;
while (r != DestRow) {
if (Board[r][c] != nullptr) return false;
r += rstep;
c += cstep;
}
return true;
}
};


#endif