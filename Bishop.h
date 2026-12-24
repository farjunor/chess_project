#pragma once
#include <string>
#include "Piece.h"

class Bishop : public Piece
{
public:
	
	Bishop(bool isBlack);
	~Bishop();
	bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]);
};