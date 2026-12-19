#include <iostream>

int main() {
    std::cout << "    Вклады.\n";
    std::cout << "***************\n";

    int payment;
    int rate;
    int desiredAmount;

    std::cout << "Введите начальную сумму: ";
    std::cin >> payment;
    std::cout << "Введите процентную ставку годовых: ";
    std::cin >> rate;
    std::cout << "Введите желаемую сумму: ";
    std::cin >> desiredAmount;

    if (payment <=0 || rate <=0 || desiredAmount <=0) {
        std::cout << "Ошибка ввода! Данные должны быть не отрицательные и не нулевые!\n";
        return 1;
    }
    int years = 0;

    while (payment <= desiredAmount) {
        payment = payment + payment / rate * 100;
        ++years;
        if (payment >= desiredAmount) {
            std::cout << "Для достижения " << desiredAmount <<" со ставкой " << rate << " %\n";
            
            if ( years % 10 == 1 ) {
                std::cout << "потребуется " << years << " год.\n";
            } else if ( years % 10 >= 2 && years % 10 <= 4 ) {
                std::cout << "потребуется " << years << " года.\n";
            } else {
                std::cout << "потребуется " << years << " лет.\n";
            }
            
        }


    }

}