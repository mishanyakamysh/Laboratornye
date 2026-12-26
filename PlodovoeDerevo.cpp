#include "PlodovoeDerevo.h"

PlodovoeDerevo::PlodovoeDerevo() : Derevo(), harvestMass(0), avgStorage(0) {}

PlodovoeDerevo::PlodovoeDerevo(const std::string& name_, int age_, TreeType type_,double harvestMass_, int avgStorage_): Derevo(name_, age_, type_), harvestMass(harvestMass_), avgStorage(avgStorage_) {
}

PlodovoeDerevo::~PlodovoeDerevo() {}

double PlodovoeDerevo::getHarvestMass() const {
    return harvestMass;
}

int PlodovoeDerevo::getAvgStorage() const {
    return avgStorage;
}

void PlodovoeDerevo::print(std::ostream& out) const {
    out << "Plodovoe derevo: " << name << ", age: " << age<< ", type: " << (type == TreeType::Listvennoe ? "listvennoe" : "hvoinoe") << ", harvest mass: " << harvestMass << ", avg storage: " << avgStorage;
}

bool PlodovoeDerevo::isLesnoe() const { 
    return false;
}
bool PlodovoeDerevo::isPlodovoe() const {
    return true; 
}