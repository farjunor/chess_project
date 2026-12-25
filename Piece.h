#pragma once
#include <string>

class Piece
{
protected:
	std::string _type;
	std::string _location;
	bool _isAttacked;
	bool _isBlack;

public:
	Piece(std::string type, std::string location, bool isBlack);
	virtual ~Piece();

	std::string get_type() const;
	std::string get_location() const;
	bool get_is_black() const;

	void move(std::string newLocation);

	virtual bool is_valid_move(std::string source, std::string destination, Piece* pieces[8][8]) const = 0;
};