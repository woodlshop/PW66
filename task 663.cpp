#include <iostream>
#include <string>

int main() {
    std::cout << "Робот Коллектор.\n";
    std::cout << "----------------\n";
    std::string borrower;
    std::cout << "Имя должника: ";
    std::cin >> borrower;

    int debtSum;
    std::cout << "Сумма долга: ";
    std::cin >> debtSum;
    if (debtSum <= 0) {
        std::cout << "Ошибка ввода, долг не может быть нулевым или отрицательным!\n";
        return 1;
    }

    std::cout << borrower << " Погасите долг в размере " << debtSum << "\n";

    int depositedFunds;
    
    std::cout << borrower << " Внесите всю сумму долга или часть долга: ";
    std::cin >> depositedFunds;

    if (depositedFunds <= 0) {
        std::cout << "Ошибка ввода, взнос не может быть нулевым или отрицательным!\n";
        return 1;
    }
    
    while (debtSum > 0) {
        debtSum -= depositedFunds;
        
        if (debtSum > 0) {
            std::cout << "Осталось погасить: " << debtSum << "\n";
            std::cout << borrower << " Внесите всю сумму долга или часть долга: ";
            std::cin >> depositedFunds;
        }
        
    }
    if (debtSum < 0) {
        debtSum = -debtSum;
        std::cout << borrower << " Долг погашен. Есть переплата в размере " << debtSum;
    } else if (debtSum == 0) {
        std::cout << borrower << " Долг погашен!\n";
    }
}   