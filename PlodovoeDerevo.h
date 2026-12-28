#pragma once
#include "Derevo.h"

class PlodovoeDerevo : public Derevo {
private:
    double harvestMass;
    int avgStorage;
public:
    PlodovoeDerevo();
    PlodovoeDerevo(const std::string&, int, TreeType, double, int );
    ~PlodovoeDerevo();

    double getHarvestMass() const;
    int getAvgStorage() const;

    void print(std::ostream&) const override;
    bool isLesnoe() const override;
    bool isPlodovoe() const override;
};