#pragma once
#include <string>
#include "Piece.h"

class King : public Piece
{
public:
	King(bool isBlack);
	~King();
	bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]);
};
