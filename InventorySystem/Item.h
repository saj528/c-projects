#pragma once
#ifndef ITEM_H
#define ITEM_H
#include <string>

class Item {
public:
    Item(std::string name, std::string description, int value, int weight);

    std::string getName() const;
    std::string getDescription() const;
    int getValue() const;
    int getWeight() const;

private:
    std::string name_;
    std::string description_;
    int value_;
    int weight_;
};

#endif // ITEM_H