#include "database.hpp"
#include <iostream>
bool Database::add(const Student & s) {

    if(isAdded_) {
        return false;
    }
    else {
        return isAdded_=true;
    }
}
void Database::display() const {
    
    std::cout<<show();
}

std::string Database::show() const {
    return "";
}