#pragma once
#include "Piece.h"
#include <string>

class game_manger : public Piece
{
private:
	std::string _board;
	bool _whos_turn; // true = black, false = white
	Piece* _pieces[8][8];
public:
	game_manger();
	void set_board(Piece* pieces[8][8]);
	void set_whos_turn(bool whos_turn);
	std::string get_board_str() const;
	int who_wins(std::string& board, std::string location);
	void eat(std::string location, bool is_black, Piece* pieces[8][8]);
	void move(std::string location, Piece* pieces[8][8]);
	bool is_attacked(std::string location, Piece* pieces[8][8]);




}
