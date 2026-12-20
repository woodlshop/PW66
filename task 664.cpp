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

    int i = 0;
    int sum1 = 0;
    while (i < half) {
        sum1 += (s[i] - '0');
        ++i;
    }
    i = half;
    int sum2 = 0;
    while (i < len) {
        sum2 += (s[i] - '0');
        ++i;
    }

    std::cout << "Сумма первой половины: " << sum1 << "\n";
    std::cout << "Сумма второй половины: " << sum2 << "\n";

    if (sum1 == sum2) {
        std::cout << "Результат: счастливый билет!\n";
    } else {
        std::cout << "Результат: не повезло, попробуй еще раз.\n";
    }
}
