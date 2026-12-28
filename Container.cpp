#include "Container.h"
#include "LesnoeDerevo.h"
#include "PlodovoeDerevo.h"
#include <fstream>
#include <algorithm>

Container::Container() {}

Container::~Container() {
    for (size_t i = 0; i < trees.size(); ++i) {
        delete trees[i];
    }
}

void Container::loadFromFile(const std::string& filename) {
    std::ifstream fin(filename);
    if (!fin) return;

    std::string kind;
    while (fin >> kind) {
        std::string name;
        int age;
        std::string typeStr;
        fin >> name >> age >> typeStr;

        TreeType type;
        if (typeStr == "listvennoe") {
            type = TreeType::Listvennoe;
        }
        else {
            type = TreeType::Hvoinoe;
        }

        if (kind == "lesnoe") {
            double wood;
            fin >> wood;
            trees.push_back(new LesnoeDerevo(name, age, type, wood));
        }
        else if (kind == "plodovoe") {
            double harvest;
            int storage;
            fin >> harvest >> storage;
            trees.push_back(new PlodovoeDerevo(name, age, type, harvest, storage));
        }
    }
}

void Container::printAll(std::ostream& out) const {
    for (size_t i = 0; i < trees.size(); ++i) {
        trees[i]->print(out);
        out << "\n";
    }
}

int Container::countByType(TreeType type) const {
    int count = 0;
    for (size_t i = 0; i < trees.size(); ++i) {
        if (trees[i]->getType() == type) {
            ++count;
        }
    }
    return count;
}

int Container::countLesnoe() const {
    int count = 0;
    for (size_t i = 0; i < trees.size(); ++i) {
        if (trees[i]->isLesnoe()) {
            ++count;
        }
    }
    return count;
}

int Container::countPlodovoe() const {
    int count = 0;
    for (size_t i = 0; i < trees.size(); ++i) {
        if (trees[i]->isPlodovoe()) {
            ++count;
        }
    }
    return count;
}

void Container::printSorted(std::ostream& out) const {
    std::vector<Derevo*> copy = trees;
    std::sort(copy.begin(), copy.end(), [](Derevo* a, Derevo* b) {
        if (a->getName() != b->getName()) {
            return a->getName() < b->getName();
        }
        return a->getAge() > b->getAge();
        });
    for (size_t i = 0; i < copy.size(); ++i) {
        copy[i]->print(out);
        out << "\n";
    }
}