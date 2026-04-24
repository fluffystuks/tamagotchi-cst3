#include "Animal.h"
#include "Cat.h"
#include "Dog.h"

#include <iostream>
#include <limits>
#include <memory>

void interact_with_pet(Animal* pet) {
    std::cout << "Выберите действие:\n"
              << "1. Покормить\n"
              << "2. Напоить\n"
              << "3. Поиграть\n"
              << "4. " << pet->unique_action_name() << "\n"
              << "5. Показать статус\n"
              << "0. Выход\n"
              << "> ";

    int action = -1;
    std::cin >> action;

    if (!std::cin) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Некорректный ввод. Попробуйте снова.\n";
        return;
    }

    switch (action) {
        case 1:
            pet->eat();
            break;
        case 2:
            pet->drink();
            break;
        case 3:
            pet->play();
            break;
        case 4:
            pet->unique_action();
            break;
        case 5:
            pet->status();
            break;
        case 0:
            std::cout << "Вы решили завершить игру. До встречи!\n";
            std::exit(0);
        default:
            std::cout << "Такого действия нет. Попробуйте снова.\n";
            break;
    }
}

int main() {
    std::cout << "Добро пожаловать в консольного Тамагочи!\n";
    std::cout << "Выберите питомца:\n"
              << "1. Кот\n"
              << "2. Пёс\n"
              << "> ";

    int choice = 0;
    std::cin >> choice;

    if (!std::cin || (choice != 1 && choice != 2)) {
        std::cout << "Некорректный выбор. Игра завершена.\n";
        return 0;
    }

    std::cout << "Введите имя питомца: ";
    std::string name;
    std::cin >> name;

    std::unique_ptr<Animal> pet;
    if (choice == 1) {
        pet = std::make_unique<Cat>(name);
    } else {
        pet = std::make_unique<Dog>(name);
    }

    std::cout << "\nПитомец " << name << " готов к игре! Следите за его состоянием.\n";

    while (pet->is_alive()) {
        pet->status();
        interact_with_pet(pet.get());
    }

    std::cout << "\nК сожалению, питомец больше не может продолжать игру...\n";
    std::cout << "Игра окончена.\n";

    return 0;
}
