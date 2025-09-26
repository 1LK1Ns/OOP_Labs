#include "../include/solution.h"
#include <iostream>
bool brackets(const std::string& s){
    int count {0};
    for (char c : s){
        if (c == '('){
            count++;
        }
        if ((c == ')') & (count == 0)){
            return false;
        }
        if ((c == ')') & (count != 0)){
            count--;
        }
    }
    if (count != 0){
        return false;
    }
    return true;
}