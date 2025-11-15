#ifndef KNIGHT_H
#define KNIGHT_H
#include "Piece.h"


class Knight : public Piece {
public:
Knight(char Color) : Piece(Color) {}
virtual ~Knight() {}


virtual char GetPiece() { return 'N'; }


protected:
// Knight jumps in L‑shape
virtual bool AreSquaresLegal(int SrcRow, int SrcCol, int DestRow, int DestCol,
Piece* Board[8][8]) {
int r = abs(DestRow - SrcRow);
int c = abs(DestCol - SrcCol);
return (r == 2 && c == 1) || (r == 1 && c == 2);
}
};


#endif