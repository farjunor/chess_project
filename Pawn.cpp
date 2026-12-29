#include "Pawn.h"
#include <cmath>

Pawn::Pawn(std::string location, std::string type, bool is_black)
	:Piece(type, location, is_black)
{
}
Pawn::~Pawn()
{

}
bool Pawn::is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const
{
	if (source.size() != 2 || destination.size() != 2)
	{
		return false;
	}

	int row = '8' - source[1];
	int col = source[0] - 'a';
	int new_row = '8' - destination[1];
	int new_col = destination[0] - 'a';

	int direction;
	if (_isBlack) direction = 1;
	else direction = -1;
	int startRow;
	if (_isBlack) startRow = 1;
	else startRow = 6;

	int disRow = new_row - row;
	int disCol = new_col - col;

	if (row < 0 || row >= 8 || col < 0 || col >= 8 || new_row < 0 || new_row >= 8 || new_col < 0 || new_col >= 8)
	{
		return false;
	}

	if (row == new_row && col == new_col)
	{
		return false;
	}

	//check if normal move
	if (disCol == 0 && disRow == direction)
	{
		if (pieces[new_row][new_col] == nullptr)
		{
			return true;
		}
	}

	if (disCol == 0 && disRow == 2 * direction)
	{
		if (pieces[row + direction][col] == nullptr && pieces[new_row][new_col] == nullptr && row == startRow)
		{
			return true;
		}
	}

	if (std::abs(disCol) == 1 && disRow == direction)
	{
		if (pieces[new_row][new_col] != nullptr && pieces[new_row][new_col]->get_is_black() != this->_isBlack)
		{
			return true;
		}
	}

	return false;
	

}