#include <iostream>

int main() {
    std::cout << "******Кукушка******\n";
    std::cout << "12 Часовой формат.\n";

    int hour;

    std::cout << "Который час? ";
    std::cin >> hour;
    
    if (hour <= 0 || hour > 12) {
        std::cout << "Не верный ввод!\n";
        return 1;
    }
    int iteration = 0;

    while (iteration < hour) {
        std::cout << "Ку-Ку\n";
        ++iteration;
    }
    
}