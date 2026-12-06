#include <iostream>

int main() {
    std::cout << "Программа проверки выходного дня в мае.\n";
    std::cout << "                 v2                    \n";
    std::cout << "---------------------------------------\n";
    int day;
    int firstDayOfMonth;

    std::cout << "Введите первый день месяца (1–7): ";
    std::cin >> firstDayOfMonth;
    std::cout << "Введите день: ";
    std::cin >> day;

    if (firstDayOfMonth < 1 || firstDayOfMonth > 7 || day < 1 || day > 31) {
        std::cout << "Ошибка: неверные числа.\n";
        return 1;
    }

    int weekend = (day - 1 + firstDayOfMonth - 1) % 7 + 1;

    if (day >= 1 && day <= 5) {
        std::cout << "Выходной.\n";
    } else if (day >= 8 && day <= 10) {
        std::cout << "Выходной.\n";
    } else if (weekend == 6 || weekend == 7) {
        std::cout << "Выходной.\n";
    } else {
        std::cout << "Рабочий.\n";
    }

    
}