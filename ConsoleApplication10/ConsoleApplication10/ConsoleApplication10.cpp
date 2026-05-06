#define _CRT_SECURE_NO_WARNINGS
#include "Array.h"
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=== Демонстрация класса Array ===\n" << endl;

    // 1. Конструктор по умолчанию
    cout << "1. Конструктор по умолчанию:" << endl;
    Array arr1;
    cout << "Размер: " << arr1.getSize() << endl;
    cout << endl;

    // 2. Конструктор с размером
    cout << "2. Конструктор с размером (5):" << endl;
    Array arr2(5);
    arr2.add(10);
    arr2.add(5);
    arr2.add(8);
    arr2.add(3);
    arr2.add(1);
    cout << "Массив: ";
    arr2.display();
    cout << endl;

    // 3. Конструктор копирования
    cout << "3. Конструктор копирования:" << endl;
    Array arr3(arr2);
    cout << "Скопированный массив: ";
    arr3.display();
    cout << endl;

    // 4. Сортировка
    cout << "4. Сортировка массива:" << endl;
    arr2.sortArray();
    cout << "После сортировки: ";
    arr2.display();
    cout << endl;

    // 5. Минимум и максимум
    cout << "5. Поиск min и max:" << endl;
    cout << "Минимальное значение: " << arr2.getMin() << endl;
    cout << "Максимальное значение: " << arr2.getMax() << endl;
    cout << endl;

    // 6. Изменение размера
    cout << "6. Изменение размера:" << endl;
    arr2.setSize(3);
    cout << "Новый размер: " << arr2.getSize() << endl;
    cout << "Массив после изменения размера: ";
    arr2.display();
    cout << endl;

    // 7. Заполнение с клавиатуры
    cout << "7. Заполнение массива с клавиатуры:" << endl;
    Array arr4(3);
    arr4.setSize(3);
    arr4.fill();
    cout << "Введённый массив: ";
    arr4.display();

    return 0;
}