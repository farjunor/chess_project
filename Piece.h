#pragma once
#include <string>

class Piece : public Game_maneger
{
protected:
	std::string _type;
	std::string _location;
	bool _isBlack;


public:
	Piece(std::string type, std::string location, bool isBlack);
	virtual ~Piece();

	std::string getType();
	std::string getLocation();
	bool getIsBlack();

	void move(std::string newLocation);
	virtual bool isValidMove(Piece* pieces[8][8], std::string newLocation) const = 0;


private:

};