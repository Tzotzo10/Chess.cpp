#ifndef KING_H
#define KING_H
#include "Piece.h"


class King : public Piece {
public:
King(char Color) : Piece(Color) {}
virtual ~King() {}


virtual char GetPiece() { return 'K'; }


protected:
// King moves 1 square in any direction
virtual bool AreSquaresLegal(int SrcRow, int SrcCol, int DestRow, int DestCol,
Piece* Board[8][8]) {
int r = abs(DestRow - SrcRow);
int c = abs(DestCol - SrcCol);
return (r <= 1 && c <= 1);
}
};


#endif