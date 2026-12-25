#include "Piece.h"

Piece::Piece(std::string type, std::string location, bool isBlack)
{
	this->_type = type;
	this->_location = location;
	this->_isAttacked = false;
	this->_isBlack = isBlack;
}

Piece::~Piece()
{
}

std::string Piece::get_type() const
{
	return _type;
}

std::string Piece::get_location() const
{
	return _location;
}

bool Piece::get_is_black() const
{
	return _isBlack;
}

void Piece::move(std::string newLocation)
{
	_location = newLocation;
}