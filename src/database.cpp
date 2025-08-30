#include "database.hpp"

bool Database::add(const Student & s) {

    if(isAdded_) {
        return false;
    }
    else {
        return isAdded_=true;
    }
}
