#include "Dog.h"

#include <iostream>

Dog::Dog(const std::string& name) : Animal(name) {}

void Dog::bark() {
    std::cout << name << " громко гавкнул(а)! Настроение повысилось.\n";
    mood += 15;
    tick();
    clamp_stats();
}

void Dog::unique_action() {
    bark();
}

std::string Dog::unique_action_name() const {
    return "Гавкнуть (bark)";
}
