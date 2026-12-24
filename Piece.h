
#pragma once
#include <string>
#include "Game_maneger.h"

class Piece : public Game_maneger
{
protected:
    std::string _type;
    std::string _location;
    bool _isBlack;

public:
    Piece(std::string type, std::string location, bool isBlack);
    virtual ~Piece();

    std::string get_type();
    std::string get_location();
    bool get_is_black();

    void move(std::string newLocation);

    virtual bool is_valid_move(Piece* pieces[8][8], std::string location, std::string newLocation) const = 0;
};
