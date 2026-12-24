#include "Piece.h"

Piece::Piece(std::string type, std::string location, bool isBlack)
	: _type(type), _location(location), _isBlack(isBlack) {
}
Piece::~Piece() {
}

std::string Piece::getType() {
	return _type;
}
std::string Piece::getLocation() {
	return _location;
}
bool Piece::getIsBlack() {
	return _isBlack;
}

void Piece::move(std::string newLocation) {
	_location = newLocation;
}