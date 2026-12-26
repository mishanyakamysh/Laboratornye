#pragma once
#include <iostream>
#include <string>

enum class TreeType {
    Listvennoe,
    Hvoinoe
};

class Derevo {
protected:
    std::string name;
    int age;
    TreeType type;
public:
    Derevo();
    Derevo(const std::string&, int, TreeType);
    virtual ~Derevo();

    std::string getName() const;
    int getAge() const;
    TreeType getType() const;

    virtual void print(std::ostream&) const = 0;
    virtual bool isLesnoe() const = 0;
    virtual bool isPlodovoe() const = 0;
};