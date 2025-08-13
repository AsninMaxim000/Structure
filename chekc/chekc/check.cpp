#include <iostream>
#include <string>

struct BankAccount {
    int accountNumber;
    std::string ownerName;
    double balance;
};

void updateBalance(BankAccount& account, double newBalance) {
    account.balance = newBalance;
}

int main() {
    BankAccount account;
    setlocale(LC_CTYPE, "rus");

    std::cout << "Введите номер счёта: ";
    std::cin >> account.accountNumber;

    std::cout << "Введите имя владельца: ";
    // Чтобы корректно считать строку с пробелами (если будут)
    std::cin.ignore(); // Игнорируем символ перевода строки после ввода номера
    std::getline(std::cin, account.ownerName);

    std::cout << "Введите баланс: ";
    std::cin >> account.balance;

    std::cout << "Введите новый баланс: ";
    double newBalance;
    std::cin >> newBalance;

    updateBalance(account, newBalance);

    std::cout << "Ваш счёт: " << account.ownerName << ", "
        << account.accountNumber << ", " << account.balance << "\n";

    return 0;
}
