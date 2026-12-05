#pragma once
#include <cstdint>
#include <cassert>
#include <string>

using Bitboard = std::uint64_t;
std::string bitboard_to_string(Bitboard);

constexpr int make_square(int file, int rank){
    assert(file <= 7 && file >= 0);
    assert(rank <= 7 && rank >= 0);
    return 8 * rank + file;
}
inline void set_bit(Bitboard &bitboard, int square){
    assert(square <= 63 && square >= 0);
    Bitboard mask = (1ULL << square);
    bitboard = bitboard | mask;
}
inline void clear_bit(Bitboard &bitboard, int square){
    assert(square <= 63 && square >= 0);
    Bitboard mask = (1ULL << square);
    mask = ~mask;
    bitboard = bitboard & mask;
}
inline bool get_bit(Bitboard bitboard, int square){
    assert(square <= 63 && square >= 0);
    Bitboard mask = (1ULL << square);
    return (bitboard & mask) != 0;
}