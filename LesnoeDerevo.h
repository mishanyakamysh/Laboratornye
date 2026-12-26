#pragma once
#include "Derevo.h"

class LesnoeDerevo : public Derevo {
private:
    double wood;
public:
    LesnoeDerevo();
    LesnoeDerevo(const std::string&, int, TreeType, double);
    ~LesnoeDerevo();

    double getWood() const;

    void print(std::ostream&) const override;
    bool isLesnoe() const override;
    bool isPlodovoe() const override;
};