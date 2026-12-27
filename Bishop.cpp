#include "Bishop.h"
#include <cmath>

<<<<<<< HEAD

Bishop::Bishop(bool isBlack)
	: Piece(isBlack ? "b" : "B", isBlack ? "c8" : "c1", isBlack)
{
=======
Bishop::Bishop(std::string location, std::string type, bool is_black) : Piece(type, location, is_black)
{
	this->_location = location;
	this->_type = type;
	this->_isBlack = is_black;
>>>>>>> f165a78cb37c4187aea0ba1f1183aa0a19208336
}

Bishop::~Bishop()
{
}

<<<<<<< HEAD
bool Bishop::is_valid_move(std::string source, std::string destination, Piece* pieces[8][8])
=======
bool Bishop::is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const
>>>>>>> f165a78cb37c4187aea0ba1f1183aa0a19208336
{
	if (source.size() != 2 || destination.size() != 2)
	{
		return false;
	}

	int row = '8' - source[1];
	int col = source[0] - 'a';
	int new_row = '8' - destination[1];
	int new_col = destination[0] - 'a';

	if (row < 0 || row >= 8 || col < 0 || col >= 8 ||
		new_row < 0 || new_row >= 8 || new_col < 0 || new_col >= 8)
	{
		return false;
	}

	if (std::abs(new_row - row) != std::abs(new_col - col))
	{
		return false;
	}

	if (row == new_row && col == new_col)
	{
		return false;
	}

	if (pieces[new_row][new_col] != nullptr &&
		pieces[new_row][new_col]->get_is_black() == this->_isBlack)
	{
		return false;
	}

	int row_step = (new_row > row) ? 1 : -1;
	int col_step = (new_col > col) ? 1 : -1;

	int r = row + row_step;
	int c = col + col_step;

	while (r != new_row && c != new_col)
	{
		if (pieces[r][c] != nullptr)
		{
			return false;
		}

		r += row_step;
		c += col_step;
	}

	return true;
}