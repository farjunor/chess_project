#pragma once
#include "Piece.h"
#include <string>

class Game_maneger
{
private:
	std::string _board;
	bool _whos_turn;
	Piece* _pieces[8][8] = { { nullptr } };

public:
	Game_maneger();
	void parse_loc(const std::string& loc, int& row, int& col);
	std::string piece_to_str(const Piece* piece) const;
	void set_board(std::string board);
	void set_whos_turn(bool whos_turn);
	std::string get_board_str() const;
	int who_wins(std::string& board, std::string location);
	void eat(std::string location, Piece* pieces[8][8]);
	void move(std::string location, std::string dest, Piece* pieces[8][8]);
	int try_move(const std::string& msg);
	std::string find_king(bool is_black) const;
	bool is_checkmate(bool is_black);
	bool is_attacked(std::string king_location, Piece* pieces[8][8]);
	bool lose(std::string king_location);
	~Game_maneger();
};