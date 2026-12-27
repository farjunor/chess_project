#include "King.h"
<<<<<<< HEAD
#include "Game_maneger.h"
#include <cmath>

King::King(bool isBlack)
	: Piece(isBlack ? "k" : "K", isBlack ? "e8" : "e1", isBlack)
{
=======
#include <cmath>

King::King(std::string location, std::string type, bool isAttack, bool isBlack) : Piece(type, location, isBlack)
{
	this->_location = location;
	this->_type = type;
	this->_isAttacked = isAttack;
	this->_isBlack = isBlack;
>>>>>>> f165a78cb37c4187aea0ba1f1183aa0a19208336
}

King::~King()
{
}

bool King::is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const
{
	if (source.size() != 2 || destination.size() != 2)
	{
		return false;
	}

	int row = '8' - source[1];
	int col = source[0] - 'a';
	int new_row = '8' - destination[1];
	int new_col = destination[0] - 'a';

	if (row < 0 || row >= 8 || col < 0 || col >= 8 || new_row < 0 || new_row >= 8 || new_col < 0 || new_col >= 8)
	{
		return false;
	}
	if (std::abs(new_row - row) > 1 || std::abs(new_col - col) > 1)
	{
		return false;
	}
	if (row == new_row && col == new_col)
	{
		return false;
	}
	if (pieces[new_row][new_col] != nullptr && pieces[new_row][new_col]->get_is_black() == this->_isBlack)
	{
		return false;
	}

	return true;
}