#include "database.hpp"
#include <iostream>

void Database::add(const Student & s) {

  students_.push_back(s);
}
//display() nad show() are functions to test if data base is empty



std::string Database::show() const {
    std::string result = "";
    for (auto && student : students_){
        result += student.show();
    }
    
    return result;

}