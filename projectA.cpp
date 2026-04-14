#include <iostream>
#include <string> // Добавили для работы со строками

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string input;    // Для считывания первого числа или команды
    char op;
    double num1, num2;
    double res = 0;  // Переменная для хранения последнего результата
    bool running = true;
    bool first_run = true;

    cout << "--- Калькулятор с памятью ---" << endl;
    cout << "Подсказка: Введите 'ans', чтобы использовать предыдущий результат." << endl;
    cout << "Для выхода введите 'q' вместо оператора." << endl;

    while (running) {
        if (first_run) {
            cout << "\nВведите первое число!: ";
        }
        else {
            cout << "\nВведите число! (или 'ans' для " << res << "): ";
        }

        cin >> input;

        if (input == "ans") {
            num1 = res;
        }
        else {
            try {
                num1 = stod(input); // Превращаем строку в число
            }
            catch (...) {
                cout << "Ошибка: Введено не число!" << endl;
                continue;
            }
        }

        cout << "Введите оператор! (+, -, *, /) или 'q': ";
        cin >> op;

        if (op == 'q') break;

        cout << "Введите второе число: ";
        if (!(cin >> num2)) {
            cin.clear();
            while (cin.get() != '\n');
            continue;
        }

        switch (op) {
        case '+': res = num1 + num2; break;
        case '-': res = num1 - num2; break;
        case '*': res = num1 * num2; break;
        case '/':
            if (num2 != 0) res = num1 / num2;
            else { cout << "Ошибка: Деление на ноль!" << endl; continue; }
            break;
        default: cout << "Неверный оператор!" << endl; continue;
        }

        cout << ">>> Результат: " << res << endl;
        first_run = false; // После первого круга можно использовать ans
    }

    cout << "Программа завершена." << endl;
    return 0;
}
