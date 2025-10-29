#include <iostream>
#include "Money.h"
#include <windows.h>
using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    Money m1, m2;
    long h;
    int k;
    double d;
    int choice;

    setlocale(LC_ALL, "ukr");

    cout << "=== Робота з грошима (Money) ===\n";

    cout << "Введіть першу суму (грн коп): ";
    cin >> h >> k;
    m1 = Money(h, k);

    cout << "Введіть другу суму (грн коп): ";
    cin >> h >> k;
    m2 = Money(h, k);

    do {
        cout << "\n------ МЕНЮ ------\n";
        cout << "1 - Додавання (m1 + m2)\n";
        cout << "2 - Віднімання (m1 - m2)\n";
        cout << "3 - Ділення m1 на m2\n";
        cout << "4 - Ділення на число (m1 / d)\n";
        cout << "5 - Множення на число (m1 * d)\n";
        cout << "6 - Порівняння (m1 ? m2)\n";
        cout << "0 - Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Результат: " << (m1 + m2).toString() << " грн\n";
            break;
        case 2:
            cout << "Результат: " << (m1 - m2).toString() << " грн\n";
            break;
        case 3:
            cout << "Результат: " << (m1 / m2) << endl;
            break;
        case 4:
            cout << "Введіть число: ";
            cin >> d;
            cout << "Результат: " << (m1 / d).toString() << " грн\n";
            break;
        case 5:
            cout << "Введіть число: ";
            cin >> d;
            cout << "Результат: " << (m1 * d).toString() << " грн\n";
            break;
        case 6:
            cout << (m1 == m2 ? "Рівні\n" :
                m1 > m2 ? "Перша більша\n" :
                "Друга більша\n");
            break;
        case 0:
            cout << "Вихід...\n";
            break;
        default:
            cout << "Невірний вибір!\n";
        }
    } while (choice != 0);

    return 0;
}
