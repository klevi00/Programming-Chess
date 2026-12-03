#include <iostream>
#include "square.h"
int count = 0;
void check(bool condition, const char* description){
    if(condition == false){
        std::cout << "FAIL: " << description << "\n";
        count++;
    }
    
}

int main(){
    check(square_name(0, 0) == "a1", "(0,0) must be a1");
    check(square_name(4, 3) == "e4", "(4,3) must be e4");
    check(square_name(7, 7) == "h8", "(7,7) must be h8");
    check(square_name(7, 0) == "h1", "(7,0) must be h1");
    check(square_name(0, 7) == "a8", "(0,7) must be a8");
    std::cout << "Failed tests : " << count << "\n";
    if(count == 0) return 0;
    return 1;
}