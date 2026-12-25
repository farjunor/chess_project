#include "Piece.h"
#include "King.h"
#include "Queen.h"
#include "Bishop.h"
#include "Rook.h"
#include "Knight.h"
#include "Game_maneger.h"
#include <iostream>
#include <string>

#define STARTING_BOARD "RNBQKBNRPPPPPPPP################################pppppppprnbqkbnr0"

Game_maneger::Game_maneger()
{
	this->_board = STARTING_BOARD;
	this->_whos_turn = false;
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
	if (loc.size() < 2)
	{
		row = -1;
		col = -1;
		return;
	}
	col = loc[0] - 'a';
	row = '8' - loc[1];
}

std::string Game_maneger::piece_to_str(const Piece* piece) const
{
	if (piece == nullptr)
	{
		return "";
	}
	return piece->get_type();
}

void Game_maneger::set_board(std::string board)
{
	this->_board = board;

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

	int limit = (board.size() < 64) ? static_cast<int>(board.size()) : 64;
	for (int idx = 0; idx < limit; idx++)
	{
		char ch = board[idx];
		if (ch == '#')
		{
			continue;
		}

		int r = idx / 8;
		int c = idx % 8;
		std::string loc = { char('a' + c), char('8' - r) };
		std::string type_str(1, ch);
		bool is_black = (ch >= 'a' && ch <= 'z');

		if (ch == 'K' || ch == 'k')
		{
			this->_pieces[r][c] = new King(loc, type_str, false, is_black);
		}
		else if (ch == 'Q' || ch == 'q')
		{
			this->_pieces[r][c] = new Queen(loc, type_str, is_black);
		}
		else if (ch == 'B' || ch == 'b')
		{
			this->_pieces[r][c] = new Bishop(loc, type_str, is_black);
		}
		else if (ch == 'R' || ch == 'r')
		{
			this->_pieces[r][c] = new Rook(loc, type_str, is_black);
		}
		else if (ch == 'N' || ch == 'n')
		{
			this->_pieces[r][c] = new Knight(loc, type_str, is_black);
		}
	}

	if (board.size() > 64)
	{
		this->_whos_turn = (board[64] == '1');
	}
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

int Game_maneger::who_wins(std::string& board, std::string location)
{
	board = this->get_board_str();
	int r = 0;
	int c = 0;
	parse_loc(location, r, c);

	if (r < 0 || r >= 8 || c < 0 || c >= 8 || this->_pieces[r][c] == nullptr)
	{
		return -1;
	}

	bool king_is_black = this->_pieces[r][c]->get_is_black();
	if (is_attacked(location, this->_pieces))
	{
		return king_is_black ? 0 : 1;
	}

	return -1;
}

bool Game_maneger::lose(std::string king_location)
{
	int king_r = 0;
	int king_c = 0;
	parse_loc(king_location, king_r, king_c);

	if (king_r < 0 || king_r >= 8 || king_c < 0 || king_c >= 8 || this->_pieces[king_r][king_c] == nullptr)
	{
		return false;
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

	if (r < 0 || r >= 8 || c < 0 || c >= 8)
	{
		return;
	}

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

	if (loc_r < 0 || loc_r >= 8 || loc_c < 0 || loc_c >= 8 ||
		dest_r < 0 || dest_r >= 8 || dest_c < 0 || dest_c >= 8)
	{
		return;
	}

	if (pieces[loc_r][loc_c] == nullptr)
	{
		return;
	}

	if (pieces[loc_r][loc_c]->get_is_black() == this->_whos_turn)
	{
		if (pieces[loc_r][loc_c]->is_valid_move(location, dest, pieces))
		{
			Piece* moving_piece = pieces[loc_r][loc_c];
			Piece* captured_piece = pieces[dest_r][dest_c];

			pieces[dest_r][dest_c] = moving_piece;
			pieces[loc_r][loc_c] = nullptr;

			std::string my_king_loc = "";
			for (int i = 0; i < 8; i++)
			{
				for (int j = 0; j < 8; j++)
				{
					if (pieces[i][j] != nullptr &&
						pieces[i][j]->get_is_black() == this->_whos_turn &&
						(pieces[i][j]->get_type() == "K" || pieces[i][j]->get_type() == "k"))
					{
						my_king_loc = { char('a' + j), char('8' - i) };
					}
				}
			}

			if (!my_king_loc.empty() && is_attacked(my_king_loc, pieces))
			{
				pieces[loc_r][loc_c] = moving_piece;
				pieces[dest_r][dest_c] = captured_piece;
				return;
			}

			if (captured_piece != nullptr)
			{
				delete captured_piece;
			}

			moving_piece->move(dest);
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

	if (king_r < 0 || king_r >= 8 || king_c < 0 || king_c >= 8 || pieces[king_r][king_c] == nullptr)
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

				if (pieces[i][j]->is_valid_move(location, king_location, pieces))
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