#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>

class Animal {
protected:
    std::string name;
    int hp;
    int hunger;
    int thirst;
    int mood;

public:
    explicit Animal(const std::string& name);
    virtual ~Animal();

    virtual void eat();
    virtual void drink();
    virtual void play();
    virtual void status() const;
    virtual bool is_alive() const;

    virtual void unique_action() = 0;
    virtual std::string unique_action_name() const = 0;

protected:
    void clamp_stats();
    void tick();
};

#endif
