#include <iostream>

int main() {
    int m;
    int n;

    std::cout << "Введите числитель M: ";
    if (!(std::cin >> m)) {
        std::cout << "Ошибка: нужно ввести целое число.\n";
        return 1;
    }

    std::cout << "Введите знаменатель N: ";
    if (!(std::cin >> n)) {
        std::cout << "Ошибка: нужно ввести целое число.\n";
        return 1;
    }

    if (n == 0) {
        std::cout << "Ошибка: знаменатель не может быть равен нулю.\n";
        return 1;
    }

    int origM = m;
    int origN = n;

    int a = m;
    int b = n;

    if (b < 0) {
        a = -a;
        b = -b;
    }

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    
    if (a < 0) {
        a = -a;
    }

    int newM = origM / a;
    int newN = origN / a;

    if (newN < 0) {
        newN = -newN;
        newM = -newM;
    }

    std::cout << "Исходная дробь: " << origM << "/" << origN << "\n";
    std::cout << "НОД = " << a << "\n";
    std::cout << "Несократимый вид: " << newM << "/" << newN << "\n";

    return 0;
}