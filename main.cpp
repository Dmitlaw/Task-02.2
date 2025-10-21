#include <iostream>

struct Bank_account {
    int account;
    std::string name;
    double balance;
};

void foo(Bank_account &acc, double c_acc) {
    acc.balance = c_acc;
}

int main() {

    Bank_account b;
    int newBalance;

    std::cout << "Введите номер счёта: ";
    std::cin >> b.account;

    std::cout << "Введите имя владельца: ";
    std::cin >> b.name;

    std::cout << "Введите баланс: ";
    std::cin >> b.balance;

    std::cout << "Введите новый баланс: ";
    std::cin >> newBalance;
    foo(b, newBalance);

    std::cout << "Ваш счет: " << b.name << ", " << b.account << ", " << b.balance;
}
