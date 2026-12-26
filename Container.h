#pragma once
#include "Derevo.h"
#include <vector>
#include <string>

class Container {
private:
    std::vector<Derevo*> trees;
public:
    Container();
    ~Container();

    void loadFromFile(const std::string&);
    void printAll(std::ostream&) const;

    int countByType(TreeType) const;
    int countLesnoe() const;
    int countPlodovoe() const;

    void printSorted(std::ostream&) const;
};