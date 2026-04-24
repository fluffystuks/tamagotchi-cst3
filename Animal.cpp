#include "Animal.h"

#include <algorithm>
#include <iostream>

Animal::Animal(const std::string& name)
    : name(name), hp(100), hunger(40), thirst(40), mood(60) {}

Animal::~Animal() = default;

void Animal::eat() {
    std::cout << name << " с удовольствием поел(а).\n";
    hunger -= 25;
    mood += 5;
    thirst += 5;
    tick();
    clamp_stats();
}

void Animal::drink() {
    std::cout << name << " попил(а) воды.\n";
    thirst -= 30;
    mood += 3;
    tick();
    clamp_stats();
}

void Animal::play() {
    std::cout << name << " поиграл(а) и получил(а) заряд энергии!\n";
    mood += 20;
    hunger += 10;
    thirst += 10;
    tick();
    clamp_stats();
}

void Animal::status() const {
    std::cout << "\n=== Статус питомца: " << name << " ===\n"
              << "HP: " << hp << "\n"
              << "Голод: " << hunger << " (чем больше, тем хуже)\n"
              << "Жажда: " << thirst << " (чем больше, тем хуже)\n"
              << "Настроение: " << mood << "\n"
              << "==============================\n\n";
}

bool Animal::is_alive() const {
    return hp > 0;
}

void Animal::clamp_stats() {
    hunger = std::clamp(hunger, 0, 100);
    thirst = std::clamp(thirst, 0, 100);
    mood = std::clamp(mood, 0, 100);
    hp = std::clamp(hp, 0, 100);
}

void Animal::tick() {
    hunger += 6;
    thirst += 6;
    mood -= 4;

    if (hunger > 70) {
        hp -= (hunger - 70) / 5 + 1;
    }
    if (thirst > 70) {
        hp -= (thirst - 70) / 5 + 1;
    }
    if (mood < 25) {
        hp -= (25 - mood) / 7 + 1;
    }
}
