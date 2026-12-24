#include "Rook.h"
#include <string>
#include <iostream>

class Rook::Piece
{
    Rook::Rook(std::sting location, std::string type, bool is_black)
    {
        this->_location = location
            this->_type = type;
        this->is_black == is_black;
    }

    bool Rook::is_valid_move(std::string src, std::string dst, Piece* pieces[8][8])
    {
        int dis = 0;
        if (src[0] == dst[0])
        {
            dis = src[0] - dst[0];
            for (int i = 0; i < abs(dis); i++)
            {
                if (pieces[('a' - src[1]) - dis][int(src[2])] != nullptr)
                {
                    return false;
                }
            }
        }
        if (src[2] == dst[2])
        {
            dis = src[2] - dst[2];
            for (int i = 0; i < abs(dis); i++)
            {
                if (pieces['a' - src[1]int([src[2]) - dis] != nullptr)
                {
                    return false;
                }
            }
        }
        return true:
    }

    Rook::~Rook()
    {

    }
}