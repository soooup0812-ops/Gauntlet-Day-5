#pragma once

#include "Entity.hpp"
#include "Visitor.hpp"
#include <string>

class Bat : public Entity {
public:
    std::string describe() const override{ return "Bat (hp 8)"; }

    int hp() const{ return 8; }
    void accept(Visitor& v) override { v.visit(*this); }  // first dispatch; visit(*this) is the second
    //*this is a way to pass in current object
};