#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    char op;
    double num1, num2;
    bool running = true; // Флаг для работы цикла

    cout << "--- Бесконечный калькулятор ---" << endl;
    cout << "Для выхода введите 'q' вместо оператора." << endl;

    while (running) {
        cout << "\nВведите первое число: ";
        if (!(cin >> num1)) break; // Выход, если введено не число

        cout << "Введите оператор (+, -, *, /) или 'q' для выхода: ";
        cin >> op;

        if (op == 'q') {
            running = false;
            continue;
        }

        cout << "Введите второе число: ";
        if (!(cin >> num2)) break;

        switch (op) {
        case '+':
            cout << "Результат: " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Результат: " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Результат: " << num1 * num2 << endl;
            break;
        case '/':
            if (num2 != 0)
                cout << "Результат: " << num1 / num2 << endl;
            else
                cout << "Ошибка: Деление на ноль!" << endl;
            break;
        default:
            cout << "Ошибка: Неверный оператор!" << endl;
        }
    }

    cout << "Программа завершена. До свидания!" << endl;
    return 0;
}
