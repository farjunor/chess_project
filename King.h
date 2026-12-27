#pragma once
#include <string>
#include "Piece.h"

class King : public Piece
{
public:
	King(std::string location, std::string type, bool isAttack, bool isBlack);
	~King();
	bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const override;
};