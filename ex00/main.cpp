#include <iostream>
#include <vector>
#include <string>
#include "EntityFactory.hpp"

int main(){
    std::vector<std::string> kinds = {"orc", "bat", "boss", "bat"};

    for (const auto& kind : kinds) {
        auto e = EntityFactory::make(kind);
        if (e != nullptr) std::cout << "spawned " << e->describe() << '\n';
    }
}
