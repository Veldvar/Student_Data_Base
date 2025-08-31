#pragma once
#include "student.hpp"
#include <vector>


class Database {
public:

    void display() const;
    std::string show () const;  
    void add (const Student & s);
private:
    std::vector<Student> students_;
};