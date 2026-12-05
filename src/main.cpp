#include <iostream>
#include <string_view>
#include "square.h"
#include "bitboard.h"
constexpr std::string_view ENGINE_NAME = "altair";


int main(){
    Bitboard bitboard = Bitboard(0);
    std::cout << "Engine name: " << ENGINE_NAME << "\n";
    std::cout << square_name(6, 7) << "\n";
    std::cout << bitboard_to_string(bitboard);
    return 0;
}   