#include "Knight.h"
#include <cmath>

Knight::Knight(std::string location, std::string type, bool is_black) : Piece(type, location, is_black)
{
}

Knight::~Knight()
{
}

bool Knight::is_valid_move(std::string src, std::string dst, Piece* pieces[8][8]) const
{
	if (src.size() != 2 || dst.size() != 2)
	{
		return false;
	}

	int row = '8' - src[1];
	int col = src[0] - 'a';
	int new_row = '8' - dst[1];
	int new_col = dst[0] - 'a';

	if (row < 0 || row >= 8 || col < 0 || col >= 8 ||
		new_row < 0 || new_row >= 8 || new_col < 0 || new_col >= 8)
	{
		return false;
	}

	if (row == new_row && col == new_col)
	{
		return false;
	}

	int dr = std::abs(new_row - row);
	int dc = std::abs(new_col - col);

	if (!((dr == 2 && dc == 1) || (dr == 1 && dc == 2)))
	{
		return false;
	}

	if (pieces[new_row][new_col] != nullptr &&
		pieces[new_row][new_col]->get_is_black() == this->_isBlack)
	{
		return false;
	}

	return true;
}