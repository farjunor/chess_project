<<<<<<< HEAD
#include "King.h"
#include "Game_maneger.h"
#include <math.h>

King::King(bool isBlack)
{
	if (this->get_is_black()==true)
	{
		this->_type = "k";
	}
	else
	{
		this->_type = "K";
	}
	this->_isBlack = isBlack;
	this->_location = isBlack ? "e8" : "e1";
}

King::~King()
{
}

bool King::is_valid_move(std::string source, std::string destination, Piece* pieces[8][8])
{
	int row = '8' - source[1];
	int col = source[0] - 'a';
	int new_row = '8' - destination[1];
	int new_col = destination[0] - 'a';
	
	if (row < 0 || row >= 8 || col < 0 || col >= 8 || new_row < 0 || new_row >= 8 || new_col < 0 || new_col >= 8)
	{
		return false;
	}
	if (abs(new_row - row) > 1 && abs(new_col - col) > 1)
	{
		return false;
	}
	if (row == new_row && col == new_col)
	{
		return false;
	}
	if (pieces[new_row][new_col] != nullptr  && pieces[new_row][new_col]->get_is_black() == this->_isBlack)
	{
		return false;
	}

	return true;




	
}
=======
>>>>>>> 8c92e5dcdf47bdd7f841ee2678abf9648203d25e
