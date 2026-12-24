#include "Bishop.h"


Bishop::Bishop(bool isBlack)
{
	if (isBlack)
	{
		this->_type = "B";
	}
	else
	{
		this->_type = "b";
	}
	this->_isBlack = isBlack;
	this->_location = isBlack ? "c8" : "c1";
}

Bishop::~Bishop()
{
}

bool Bishop::is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const
{
	int row = '8' - source[1];
	int col = source[0] - 'a';
	int new_row = '8' - destination[1];
	int new_col = destination[0] - 'a';
	if (row < 0 || row >= 8 || col < 0 || col >= 8 || new_row < 0 || new_row >= 8 || new_col < 0 || new_col >= 8)
	{
		return false;
	}
	if (abs(new_row - row) != abs(new_col - col))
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