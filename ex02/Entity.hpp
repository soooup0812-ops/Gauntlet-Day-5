#pragma once

#include <string>

class Visitor; 

class Entity {
public:
    virtual ~Entity() = default;
    virtual std::string describe() const= 0;
    virtual void accept(Visitor&) = 0; //overloaded function is decided by derived class
};