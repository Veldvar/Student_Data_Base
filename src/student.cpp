#include "student.hpp"

Student::Student(
                std::string name,
                std::string lastName,
                std::string address,
                int id,
                std::string pesel,
                Gender gender)
        :
        name_(name),
        lastName_(lastName),
        address_(address),
        id_(id),
        pesel_(pesel),
        gender_(gender)
        {}

std::string Student::show ()const {

        return name_ +" "
                + lastName_+"; "
                + address_ + "; "
                + std::to_string(id_) + "; "
                + pesel_ + "; "
                + "Male";

};
