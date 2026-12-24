
#include "Piece.h"

Piece::Piece(std::string type, std::string location, bool isBlack)
{
	this->_type = type;
	this->_location = location;
	this->_isBlack = isBlack;
}

Piece::~Piece()
{
}

std::string Piece::get_type()
{
    return _type;
}

std::string Piece::get_location()
{
    return _location;
}

bool Piece::get_is_black()
{
    return _isBlack;
}

void Piece::move(std::string newLocation)
{
    _location = newLocation;
}
