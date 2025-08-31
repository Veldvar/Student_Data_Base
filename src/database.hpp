#pragma once
#include "student.hpp"



class Database {
public:

    void display() const;
    std::string show () const;  
    bool add (const Student & s);
private:
    bool isAdded_=false;
};