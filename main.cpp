// main.cpp
// Простой калькулятор для демонстрации Git
// Автор: Суровицкий Андрей
// Дата: февраль 2026

#include <iostream>
using namespace std;

int main() {
    int a, b;
    int choice;
    
    cout << "Введите первое число: ";
    cin >> a;
    cout << "Введите второе число: ";
    cin >> b;
    
    cout << "\nВыберите операцию:" << endl;
    cout << "1. Сложение" << endl;
    cout << "2. Вычитание" << endl;
    cout << "Ваш выбор: ";
    cin >> choice;
    
    if (choice == 1) {
        cout << "Результат: " << (a + b) << endl;
    }
    else if (choice == 2) {
        cout << "Результат: " << (a - b) << endl;
    }
    
    return 0;
}
