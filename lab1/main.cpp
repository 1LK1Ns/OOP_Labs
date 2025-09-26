#include <iostream>
#include "include/solution.h"

int main(){
    std::string s;
    std::cin >> s;
    std::cout << std::boolalpha << brackets(s) << std::endl;
    return 0;
}