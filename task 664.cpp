#include <iostream>
#include <string>

int main() {
    std::cout << "Счастливый билетик\n";
    std::cout << "--------------------\n";
    std::string s;
    std::cout << "Введите номер билета (6 или 8 цифр): ";
    std::cin >> s;

    int len = static_cast<int>(s.length());

    if (len % 2 != 0) {
        std::cout << "Ошибка: длина должна быть чётной (6 или 8 цифр).\n";
        return 1;
    }

    if (len != 6 && len != 8) {
        std::cout << "Ошибка: поддерживаются только 6 или 8 цифр.\n";
        return 1;
    }

    
    int half = len / 2;

    int sum1 = (s[0] - '0') + (s[1] - '0') + (s[2] - '0');
    if (half > 3) {          // если half == 4, значит это 8 цифр
        sum1 += (s[3] - '0');
    }

    int sum2 = (s[half] - '0') + (s[half + 1] - '0') + (s[half + 2] - '0');
    if (half > 3) {
        sum2 += (s[half + 3] - '0');
    }

    std::cout << "Сумма первой половины: " << sum1 << "\n";
    std::cout << "Сумма второй половины: " << sum2 << "\n";

    if (sum1 == sum2) {
        std::cout << "Результат: счастливый билет!\n";
    } else {
        std::cout << "Результат: не повезло, попробуй еще раз.\n";
    }
}