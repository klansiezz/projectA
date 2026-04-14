#include <iostream>
#include <string>
#include <vector>   // Для хранения истории
#include <windows.h> // Для работы с цветом (только Windows)

using namespace std;

// Функция для смены цвета текста в консоли
void setColor(int color) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, color);
}

int main() {
    setlocale(LC_ALL, "Russian");

    string input;
    char op;
    double num1, num2, res = 0;
    bool running = true;
    bool first_run = true;

    vector<string> history; // Список для хранения строк истории

    cout << "--- Продвинутый калькулятор ---" << endl;
    cout << "Команды: 'ans' - последний результат, 'h' - история, 'q' - выход." << endl;

    while (running) {
        setColor(7); // Обычный белый
        cout << (first_run ? "\nВведите число: " : "\nВведите число (или 'ans'): ");
        cin >> input;

        if (input == "q") break;
        if (input == "h") {
            setColor(14); // Желтый
            cout << "--- История операций ---" << endl;
            if (history.empty()) cout << "История пуста." << endl;
            for (const string& record : history) cout << record << endl;
            continue;
        }

        if (input == "ans") {
            num1 = res;
        }
        else {
            try {
                num1 = stod(input);
            }
            catch (...) {
                setColor(12); // Красный
                cout << "Ошибка: Введено не число!" << endl;
                cin.clear();
                continue;
            }
        }

        cout << "Введите оператор (+, -, *, /): ";
        cin >> op;
        if (op == 'q') break;

        cout << "Введите второе число: ";
        if (!(cin >> num2)) {
            setColor(12);
            cout << "Ошибка в числе!" << endl;
            cin.clear();
            while (cin.get() != '\n');
            continue;
        }

        double old_res = res;
        string operation_str;

        switch (op) {
        case '+': res = num1 + num2; break;
        case '-': res = num1 - num2; break;
        case '*': res = num1 * num2; break;
        case '/':
            if (num2 != 0) res = num1 / num2;
            else { setColor(12); cout << "Ошибка: Деление на ноль!" << endl; continue; }
            break;
        default: setColor(12); cout << "Неверный оператор!" << endl; continue;
        }

        // Сохраняем операцию в историю
        operation_str = to_string(num1) + " " + op + " " + to_string(num2) + " = " + to_string(res);
        history.push_back(operation_str);

        setColor(10); // Зеленый
        cout << ">>> Результат: " << res << endl;
        first_run = false;
    }

    setColor(7);
    cout << "Программа завершена." << endl;
    return 0;
}
