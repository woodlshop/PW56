#include <iostream>

int main() {
    std::cout << "Проверка правильности эшелона\n";
    std::cout << "-----------------------------\n";

    int speed;
    int altitude;

    std::cout << "Введите скорость самолета км/ч.: ";
    std::cin >> speed;

    std::cout << "Введите высоту самолета м.: ";
    std::cin >> altitude;
    std::cout << "-----------------------------\n";

    if (speed >= 750 && speed <= 850) {
        std::cout << "Скорость в норме!\n";
    } else if (speed < 750 && speed <= 850) {
        std::cout << "Скорость ниже допустимой!\n";
    } else {
        std::cout << "Скорость выше допустимой!\n";
    }
    std::cout << "-----------------------------\n";
    
    if (altitude >= 9000 && altitude <= 9500) {
        std::cout << "Высота в норме!\n";
    } else if (altitude < 9000 && altitude <= 9500) {
        std::cout << "Высота ниже допустимой!\n";
    } else {
        std::cout << "Высота выше допустимой!\n";
    }
}