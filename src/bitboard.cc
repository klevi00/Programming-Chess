#include "bitboard.h"

std::string bitboard_to_string(Bitboard bitboard){
    std::string res;
    for(int t = 7; t >= 0; t--){
        res += '1' + t;
        res += ' ';
        for(int c = 0; c < 8; c++){
            int casa = make_square(c, t);
            if(get_bit(bitboard, casa)){
                res += '1';
            }
            else {
                res += '.';
            }
            res += ' ';
        }
        res += '\n';
    }
    res += ' ';
    res += ' ';
    for(int i = 0; i < 8; i++){
        res += 'a' + i;
        res += ' ';
    }
    res += '\n';
    return res;
}