#ifndef CAT_H
#define CAT_H

#include "Animal.h"

class Cat : public Animal {
public:
    explicit Cat(const std::string& name);

    void scratch();

    void unique_action() override;
    std::string unique_action_name() const override;
};

#endif
