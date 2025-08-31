#include "database.hpp"
#include <iostream>
// isAdded is a value that give us information whether student was inserted in data base or not
bool Database::add(const Student & s) {

    if(isAdded_) {
        return false;
    }
    else {
        return isAdded_=true;
    }
}
//display() nad show() are functions to test if data base is empty

void Database::display() const { 
    
    std::cout<<show();
}

std::string Database::show() const {
    return "";
}