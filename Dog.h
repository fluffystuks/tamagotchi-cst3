#ifndef DOG_H
#define DOG_H

#include "Animal.h"

class Dog : public Animal {
public:
    explicit Dog(const std::string& name);

    void bark();

    void unique_action() override;
    std::string unique_action_name() const override;
};

#endif
