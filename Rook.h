#pragma once
#include "Piece.h"
#include <string>

class Rook : public Piece
{
public:
	Rook(std::string location, std::string type, bool is_black);
	bool is_valid_move(std::string src, std::string dst, Piece* pieces[8][8]);
	~Rook();
};