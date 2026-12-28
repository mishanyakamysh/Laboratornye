#include "Container.h"
#include <iostream>

int main() {
    Container c;
    c.loadFromFile("trees.txt");

    std::cout << "All trees:\n";
    c.printAll(std::cout);

    std::cout << "\nListvennoe: " << c.countByType(TreeType::Listvennoe) << "\n";
    std::cout << "Hvoinoe: " << c.countByType(TreeType::Hvoinoe) << "\n";
    std::cout << "Lesnoe: " << c.countLesnoe() << "\n";
    std::cout << "Plodovoe: " << c.countPlodovoe() << "\n";

    std::cout << "\nSorted by name asc, age desc:\n";
    c.printSorted(std::cout);

    return 0;
}