#include <iostream>

int main() {
    std::cout << "***ДАЙ  УГАДАЮ***\n";
    std::cout << "*****************\n";
    int lo = 0;
    int hi = 63;

    char answer;

    std::cout << "Загадай число от 0 до 63, а я его угадаю!\n";
    std::cout << "Отвечай 'y' (да) или 'n' (нет).\n\n";

    while (lo < hi) {
        int mid = (lo + hi) / 2;

        std::cout << "Ваше число больше " << mid << "? (y/n): ";
        std::cin >> answer;

        if (answer == 'y' || answer == 'Y') {
            lo = mid + 1;
        } else {
            hi = mid;
        }
    }
    std::cout << "\nВаше число: " << lo << "!\n";

    return 0;
}