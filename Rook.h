#pragma once
#include <string>
#include "Piece.h"

class Rook : public Piece
{
public:
	Rook(std::string location, std::string type, bool is_black);
	~Rook();
	bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const override;
};