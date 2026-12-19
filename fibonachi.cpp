#include <iostream>

int main() {
    int n;
    std::cout << "Какой номер числа Фибоначчи нужен (n)? ";
    std::cin >> n;

    if (n < 0) {
        std::cout << "Нужен неотрицательный номер.\n";
        return 0;
    }

    if (n == 0) {
        std::cout << "F(0) = 0\n";
        return 0;
    }
    if (n == 1) {
        std::cout << "F(1) = 1\n";
        return 0;
    }

    long long a = 0;
    long long b = 1;

    int i = 2;
    while (i <= n) {
        long long next = a + b;
        a = b;
        b = next;
        ++i;
    }

    std::cout << "F(" << n << ") = " << b << "\n";
    return 0;
 }