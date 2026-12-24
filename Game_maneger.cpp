
#include "Game_maneger.h"
#include <iostream>
#include <string>

#define STARTING_BOARD "RNBQKBNRPPPPPPPP################################pppppppprnbqkbnr0"

Game_maneger::Game_maneger()
{
	this->_board = STARTING_BOARD;
	this->_whos_turn = false; // false = white
	for (int i = 0; i < 8; i++)
	{
		for (int j = 0; j < 8; j++)
		{
			this->_pieces[i][j] = nullptr;
		}
	}
	this->set_board(this->_board);
}

void Game_maneger::parse_loc(const std::string& loc, int& row, int& col)
{
	col = loc[0] - 'a';
	row = '8' - loc[1];
}

std::string Game_maneger::piece_to_str(const Piece* piece) const
{
	if (piece == nullptr)
	{
		return "";
	}
	return piece->get_location();
}

void Game_maneger::set_board(std::string board)
{
	this->_board = board;
}

void Game_maneger::set_whos_turn(bool whos_turn)
{
	this->_whos_turn = whos_turn;
}

std::string Game_maneger::get_board_str() const
{
	std::string board = "";
	for (int i = 0; i < 8; i++)
	{
		for (int j = 0; j < 8; j++)
		{
			if (this->_pieces[i][j] != nullptr)
			{
				board += this->_pieces[i][j]->get_type();
			}
			else
			{
				board += '#';
			}
		}
	}

	if (this->_whos_turn)
	{
		board += '1';
	}
	else
	{
		board += '0';
	}
	return board;
}

<<<<<<< HEAD
bool Game_maneger::lose(std::string& board, std::string king_location)
=======
<<<<<<< HEAD:game_manger.cpp
bool  game_manger::lose(std::string king_location)
=======
bool  Game_maneger::lose(std::string& board, std::string king_location)
>>>>>>> 995014288a2131553167b17ea054250419d0129b:Game_maneger.cpp
>>>>>>> 44d403eac46b4cca976bbe1f1690dd41cad869b1
{
	int king_r = 0;
	int king_c = 0;
	parse_loc(king_location, king_r, king_c);

	if (this->_pieces[king_r][king_c] == nullptr)
	{
<<<<<<< HEAD
		return false;
=======
		Piece* temp_pieces[8][8];
		for (int i = 0; i < 8; i++)
		{
			for (int j = 0; j < 8; j++)
			{
				temp_pieces[i][j] = this->_pieces[i][j];
			}
		}
		for(int i = 0; i < 8; i++)
		{
			for (int j = 0; j < 8; j++)
			{
				for (int u = 0; u < 8; u++)
				{
					for (int k = 0; k < 8; k++)
					{
						if (temp_pieces[i][j] != nullptr && temp_pieces[i][j]->get_is_black() == this->_whos_turn)
						{
							Piece* src_piece = temp_pieces[i][j];
							Piece* dest_piece = temp_pieces[u][k];
							if (!(u == i && k == j) && is_valid_move({ char('a' + j), char('8' - i) }, { char('a' + k), char('8' - u) }, src_piece))
							{
								temp_pieces[u][k] = src_piece;
								temp_pieces[i][j] = nullptr;
								if (!is_attacked(king_location, temp_pieces))
								{
									this->_board = temp_board;
									return false;
								}
							}
							for (int r = 0; r < 8; r++)
							{
								for (int c = 0; c < 8; c++)
								{
									temp_pieces[r][c] = this->_pieces[r][c];
								}
							}
						}
					}
				}
			}
		}
		return true;
>>>>>>> 44d403eac46b4cca976bbe1f1690dd41cad869b1
	}

	if (!is_attacked(king_location, this->_pieces))
	{
		return false;
	}

	return true;
}

void Game_maneger::eat(std::string location, Piece* pieces[8][8])
{
	int r = 0;
	int c = 0;
	parse_loc(location, r, c);

	if (pieces[r][c] != nullptr)
	{
		delete pieces[r][c];
		pieces[r][c] = nullptr;
	}
}

void Game_maneger::move(std::string location, std::string dest, Piece* pieces[8][8])
{
	int dest_c = 0;
	int dest_r = 0;
	int loc_c = 0;
	int loc_r = 0;

	parse_loc(location, loc_r, loc_c);
	parse_loc(dest, dest_r, dest_c);

	if (pieces[loc_r][loc_c] == nullptr)
	{
		return;
	}

	if (pieces[loc_r][loc_c]->get_is_black() == this->_whos_turn)
	{
		if (pieces[loc_r][loc_c]->is_valid_move(pieces, dest))
		{
			if (pieces[dest_r][dest_c] != nullptr)
			{
				eat(dest, pieces);
			}

			pieces[dest_r][dest_c] = pieces[loc_r][loc_c];
			pieces[loc_r][loc_c] = nullptr;

			pieces[dest_r][dest_c]->move(dest);
			this->_whos_turn = !this->_whos_turn;
		}
	}

	this->_board = get_board_str();
}

bool Game_maneger::is_attacked(std::string king_location, Piece* pieces[8][8])
{
	std::string location = "";
	int king_r = 0;
	int king_c = 0;

	parse_loc(king_location, king_r, king_c);

	if (pieces[king_r][king_c] == nullptr)
	{
		return false;
	}

	for (int i = 0; i < 8; i++)
	{
		for (int j = 0; j < 8; j++)
		{
			if (pieces[i][j] != nullptr &&
				pieces[i][j]->get_is_black() != pieces[king_r][king_c]->get_is_black())
			{
				location = { char('a' + j), char('8' - i) };

				if (pieces[i][j]->is_valid_move(pieces, king_location))
				{
					return true;
				}
			}
		}
	}
	return false;
}

Game_maneger::~Game_maneger()
{
	for (int i = 0; i < 8; i++)
	{
		for (int j = 0; j < 8; j++)
		{
			if (this->_pieces[i][j] != nullptr)
			{
				delete this->_pieces[i][j];
				this->_pieces[i][j] = nullptr;
			}
		}
	}
}
