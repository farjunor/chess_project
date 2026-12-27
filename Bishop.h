#pragma once
#include <string>
#include "Piece.h"

class Bishop : public Piece
{
public:
	Bishop(std::string location, std::string type, bool is_black);
	~Bishop();
	bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const override;
};