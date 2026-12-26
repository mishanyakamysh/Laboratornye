#include "Derevo.h"

Derevo::Derevo() : name(""), age(0), type(TreeType::Listvennoe) {}

Derevo::Derevo(const std::string& name_, int age_, TreeType type_)
    : name(name_), age(age_), type(type_) {
}

Derevo::~Derevo(){}

std::string Derevo::getName() const {
    return name;
}

int Derevo::getAge() const {
    return age; 
}

TreeType Derevo::getType() const {
    return type; 
}