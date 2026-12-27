#include "Rook.h"
#include <string>
#include <cmath>

<<<<<<< HEAD

Rook::Rook(std::string location, std::string type, bool is_black)
    : Piece(type, location, is_black)
{
=======
Rook::Rook(std::string location, std::string type, bool is_black) : Piece(type, location, is_black)
{
	this->_location = location;
	this->_type = type;
	this->_isBlack = is_black;
>>>>>>> f165a78cb37c4187aea0ba1f1183aa0a19208336
}

bool Rook::is_valid_move(std::string src, std::string dst, Piece* pieces[8][8]) const
{
<<<<<<< HEAD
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

    if (row != new_row && col != new_col)
    {
        return false;
    }

    if (pieces[new_row][new_col] != nullptr &&
        pieces[new_row][new_col]->get_is_black() == this->_isBlack)
    {
        return false;
    }

    int row_step = (new_row > row) ? 1 : (new_row < row ? -1 : 0);
    int col_step = (new_col > col) ? 1 : (new_col < col ? -1 : 0);

    int r = row + row_step;
    int c = col + col_step;

    while (r != new_row || c != new_col)
    {
        if (pieces[r][c] != nullptr)
        {
            return false;
        }
        r += row_step;
        c += col_step;
    }

    return true;
=======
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

	if (row != new_row && col != new_col)
	{
		return false;
	}

	if (pieces[new_row][new_col] != nullptr &&
		pieces[new_row][new_col]->get_is_black() == this->_isBlack)
	{
		return false;
	}

	int row_step = 0;
	if (new_row > row) row_step = 1;
	else if (new_row < row) row_step = -1;

	int col_step = 0;
	if (new_col > col) col_step = 1;
	else if (new_col < col) col_step = -1;

	int r = row + row_step;
	int c = col + col_step;

	while (r != new_row || c != new_col)
	{
		if (pieces[r][c] != nullptr)
		{
			return false;
		}
		r += row_step;
		c += col_step;
	}

	return true;
>>>>>>> f165a78cb37c4187aea0ba1f1183aa0a19208336
}

Rook::~Rook()
{
}