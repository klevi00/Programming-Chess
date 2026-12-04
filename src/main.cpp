#include <iostream>
#include <string_view>
#include "square.h"
constexpr std::string_view ENGINE_NAME = "altair";

int main(){
    std::cout << "Engine name: " << ENGINE_NAME << "\n";
    std::cout << square_name(6, 7) << "\n";
       
    return 0;
}   