// main.cpp
// Простой калькулятор для демонстрации Git
// Автор: Суровицкий Андрей
// Дата: февраль 2026

#include <iostream>
using namespace std;

int main() {
    setlocale(0,"rus");
    int a, b;
    int choice;
    
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;
    
    cout << "\nВыберите операцию (1=+, 2=-, 3=/): ";
    cin >> choice;

    
    if (choice == 1) {
        cout << "Результат: " << (a + b) << endl;
    }
    else if (choice == 2) {
        cout << "Результат: " << (a - b) << endl;
    }
    else if (choice == 3) {
        // НОВОЕ: деление
        if (b != 0) {
            cout << "Результат: " << (a / b) << endl;
        }
        else {
            cout << "Ошибка: деление на ноль!" << endl;
        }
    }
    
    return 0;
}