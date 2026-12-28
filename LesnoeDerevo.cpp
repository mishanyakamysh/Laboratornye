#include "LesnoeDerevo.h"

LesnoeDerevo::LesnoeDerevo() : Derevo(), wood(0) {}

LesnoeDerevo::LesnoeDerevo(const std::string& name_, int age_, TreeType type_, double wood_)
    : Derevo(name_, age_, type_), wood(wood_) {
}

LesnoeDerevo::~LesnoeDerevo(){}

double LesnoeDerevo::getWood() const{
    return wood; 
}

bool LesnoeDerevo::isLesnoe() const { 
    return true; 
}

bool LesnoeDerevo::isPlodovoe() const{
    return false; 
}

void LesnoeDerevo::print(std::ostream& out) const {
    out << "Lesnoe derevo: " << name << ", age: " << age<< ", type: " << (type == TreeType::Listvennoe ? "listvennoe" : "hvoinoe")<< ", wood: " << wood;
}
