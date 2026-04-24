#include "Cat.h"

#include <iostream>

Cat::Cat(const std::string& name) : Animal(name) {}

void Cat::scratch() {
    std::cout << name << " поцарапал(а) диван. Настроение снизилось.\n";
    mood -= 12;
    tick();
    clamp_stats();
}

void Cat::unique_action() {
    scratch();
}

std::string Cat::unique_action_name() const {
    return "Почесать мебель (scratch)";
}
