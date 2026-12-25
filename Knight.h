#pragma once
#include <string>
#include "Piece.h"

class Knight : public Piece
{
public:
	Knight(std::string location, std::string type, bool is_black);
	~Knight();
	bool is_valid_move(std::string src, std::string dst, Piece* pieces[8][8]) const override;
};