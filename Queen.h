#pragma once
#include "Piece.h"
#include <string>

class Queen : public Piece
{
public:
	Queen(std::string location, std::string type, bool is_black);
	~Queen();
	bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const override;
};