#include <iostream>

int main() {
    double num1, num2;
    char op;

    std::cout << "Введите выражение (например, 5 + 3): ";
    std::cin >> num1 >> op >> num2;

    switch (op) {
    case '+':
        std::cout << "Результат: " << num1 + num2 << std::endl;
        break;
    case '-':
        std::cout << "Результат: " << num1 - num2 << std::endl;
        break;
    case '*':
        std::cout << "Результат: " << num1 * num2 << std::endl;
        break;
    case '/':
        if (num2 != 0)
            std::cout << "Результат: " << num1 / num2 << std::endl;
        else
            std::cout << "Ошибка: Деление на ноль!" << std::endl;
        break;
    default:
        std::cout << "Ошибка: Неверный оператор!" << std::endl;
        break;
    }

    return 0;
}
