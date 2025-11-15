#ifndef QUEEN_H
#define QUEEN_H
#include "Piece.h"


class Queen : public Piece {
public:
Queen(char Color) : Piece(Color) {}
virtual ~Queen() {}


virtual char GetPiece() { return 'Q'; }


protected:
// Queen = rook + bishop movement
virtual bool AreSquaresLegal(int SrcRow, int SrcCol, int DestRow, int DestCol,
Piece* Board[8][8]) {
int rdiff = abs(DestRow - SrcRow);
int cdiff = abs(DestCol - SrcCol);


// Rook‑like
if (SrcRow == DestRow) {
int step = (DestCol > SrcCol) ? 1 : -1;
for (int c = SrcCol + step; c != DestCol; c += step)
if (Board[SrcRow][c] != nullptr) return false;
return true;
}
if (SrcCol == DestCol) {
int step = (DestRow > SrcRow) ? 1 : -1;
for (int r = SrcRow + step; r != DestRow; r += step)
if (Board[r][SrcCol] != nullptr) return false;
return true;
}


// Bishop‑like
if (rdiff == cdiff) {
int rstep = (DestRow > SrcRow) ? 1 : -1;
int cstep = (DestCol > SrcCol) ? 1 : -1;
int r = SrcRow + rstep;
int c = SrcCol + cstep;
while (r != DestRow) {
if (Board[r][c] != nullptr) return false;
r += rstep; c += cstep;
}
return true;
}


return false;
}
};


#endif