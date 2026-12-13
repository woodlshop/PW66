#include <iostream>

int main() {
    std::cout << "Программа для подсчета количества знаков.\n";

    int number;

    std::cout << "Введите число: ";
    std::cin >> number;
    std::cout << "В числе " << number << ".\n";

    if (number < 0) {
        number = -number;
    }
    if (number >= 0 && number <=9) {
        std::cout << "1 знак.";
        return 0;
    }
    int iterations = 0;

    while (number > 0) {
        number = number / 10;
        ++iterations;
    }
    if (iterations >=2 && iterations <=4) {
        std::cout << iterations << " знакa.";
    } else {
        std::cout << iterations << " знаков.";
    }

}