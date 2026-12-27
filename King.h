#pragma once
#include <string>
#include "Piece.h"

class King : public Piece
{
public:
<<<<<<< HEAD
	King(bool isBlack);
=======
	King(std::string location, std::string type, bool isAttack, bool isBlack);
>>>>>>> f165a78cb37c4187aea0ba1f1183aa0a19208336
	~King();
	bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const override;
};