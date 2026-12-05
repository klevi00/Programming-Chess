#include <iostream>
#include "square.h"
#include "bitboard.h"
int count = 0;
void check(bool condition, const char* description){
    if(condition == false){
        std::cout << "FAIL: " << description << "\n";
        count++;
    }
    
}
void clean_bitboard(Bitboard &bitboard){
    bitboard = Bitboard(0);
}

int main(){
    Bitboard bitboard = Bitboard(0);
    check(square_name(0, 0) == "a1", "(0,0) must be a1");
    check(square_name(4, 3) == "e4", "(4,3) must be e4");
    check(square_name(7, 7) == "h8", "(7,7) must be h8");
    check(square_name(7, 0) == "h1", "(7,0) must be h1");
    check(square_name(0, 7) == "a8", "(0,7) must be a8");
    check(make_square(4, 3) == 28, "(4, 3) must be 28");
    check(make_square(7, 0) == 7, "(7,0) must be 7");
    set_bit(bitboard, make_square(4, 3));
    check(bitboard == (1ULL << 28), "bitboard must be 1ULL << 28");
    check(get_bit(bitboard, make_square(4, 3)), "square (4, 3) must be 1");

    set_bit(bitboard, make_square(4,3));
    check(bitboard == (1ULL << 28), "bitboard must be 1ULL << 28");
    check(!get_bit(bitboard, make_square(4, 4)), "square (4, 4) must be 0" );

    clear_bit(bitboard, make_square(4, 3));
    check(bitboard == Bitboard(0), "bitboard must be 0");
    check(!get_bit(bitboard, make_square(4, 3)), "square(4, 3) must be 0");
    clear_bit(bitboard, make_square(4, 4));
    check(!get_bit(bitboard, make_square(4, 4)), "square(4, 4) must be 0");


    clean_bitboard(bitboard);
    for(int i = 8; i <= 15; i++){
        set_bit(bitboard, i);
    }
    check(bitboard == 0xFF00, "bitboard must be 0xFF00");
    std::cout << "Failed tests : " << count << "\n";
    if(count == 0) return 0;
    return 1;
}