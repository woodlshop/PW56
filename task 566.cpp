#include <iostream>

int main() {
    std::cout << "                   Калькулятор совершеннолетия.\n";
    std::cout << "*************************************************************************\n";
    
    int today, currentMonth, currentYear, birthday, monthOfBirth, yearOfBirth;

    std::cout << "Введите текущий день, месяц, год и дату рождения клиента день, месяц, год:\n";
    std::cin >> today >> currentMonth >> currentYear >> birthday >> monthOfBirth >> yearOfBirth;

    yearOfBirth += 18;

    if (birthday < today || (yearOfBirth == currentYear && (monthOfBirth < currentMonth || (monthOfBirth == currentMonth && birthday < today))))
        std::cout << "Можно продать алкоголь!\n";
    else
        std::cout << "Нельзя продавать алкоголь!\n";

}