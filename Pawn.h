#pragma once
#include <string>
#include "Piece.h"

class Pawn : public Piece
{
public:
	Pawn(std::string location, std::string type, bool is_black);
	~Pawn();
	bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const override;

};
