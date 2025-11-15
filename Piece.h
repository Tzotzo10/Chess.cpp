#ifndef PIECE_H
#define PIECE_H
#include <iostream>


// Base abstract class for all chess pieces
class Piece {
public:
Piece(char Color) : mColor(Color) {}
virtual ~Piece() {}


// Returns the character symbol of the piece
virtual char GetPiece() = 0;


// Returns 'W' or 'B'
char GetColor() const { return mColor; }


// General legality check shared by all pieces
bool IsLegalMove(int SrcRow, int SrcCol, int DestRow, int DestCol, Piece* Board[8][8]) {
Piece* Dest = Board[DestRow][DestCol];


// Cannot capture own piece
if (Dest != nullptr && Dest->GetColor() == mColor)
return false;


return AreSquaresLegal(SrcRow, SrcCol, DestRow, DestCol, Board);
}


protected:
// Implemented in each piece class
virtual bool AreSquaresLegal(int SrcRow, int SrcCol, int DestRow, int DestCol,
Piece* Board[8][8]) = 0;


private:
char mColor; // 'W' or 'B'
};


#endif