#define _CRT_SECURE_NO_WARNINGS
#include "String.h"
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=== Демонстрация класса String ===\n" << endl;

    // 1. Конструктор по умолчанию
    cout << "1. Конструктор по умолчанию:" << endl;
    String s1;
    s1.output();
    cout << endl;

    // 2. Конструктор с размером
    cout << "2. Конструктор с размером (50):" << endl;
    String s2(50);
    s2.output();
    cout << endl;

    // 3. Конструктор из C-строки
    cout << "3. Конструктор из C-строки:" << endl;
    String s3("Привет, мир!");
    s3.output();
    cout << endl;

    // 4. Конструктор копирования
    cout << "4. Конструктор копирования:" << endl;
    String s4(s3);
    s4.output();
    cout << endl;

    // 5. Тестирование методов
    cout << "5. Тестирование методов:" << endl;
    cout << "Длина строки s3: " << s3.getLength() << endl;
    cout << "Содержимое s3: " << s3.getString() << endl;
    cout << endl;

    // 6. Ввод строки с клавиатуры
    cout << "6. Ввод строки:" << endl;
    String s5;
    s5.input();
    s5.output();

    return 0;
}