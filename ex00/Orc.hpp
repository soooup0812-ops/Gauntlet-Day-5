#pragma once

#include <string>
#include "Entity.hpp"

class Orc : public Entity {
public:
    std::string describe() const override{ return "Orc (hp 40)"; }
};