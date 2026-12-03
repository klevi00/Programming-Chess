#include "square.h"
#include <cassert>
std::string square_name (int file, int rank){
    std::string name = "a";
    assert(file < 8 && file >= 0);
    assert(rank < 8 && rank >= 0 );
    name[0] += file;
    name += '1' +  rank;
    return name;
}