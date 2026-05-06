#define _CRT_SECURE_NO_WARNINGS  // Отключает предупреждение C4996
#include "String.h"
#include <cstring>
#include <iostream>
using namespace std;

// Конструктор по умолчанию (80 символов)
String::String() : length(80) {
    str = new char[length + 1];
    str[0] = '\0';
    cout << "Создана пустая строка на 80 символов" << endl;
}

// Конструктор с произвольным размером
String::String(int size) : length(size) {
    str = new char[length + 1];
    str[0] = '\0';
    cout << "Создана строка на " << length << " символов" << endl;
}

// Конструктор из C-строки
String::String(const char* input) {
    length = (int)strlen(input);  // Явное преобразование size_t -> int
    str = new char[length + 1];
    strcpy(str, input);  // Теперь предупреждение отключено
    cout << "Создана строка: " << str << endl;
}

// Конструктор копирования
String::String(const String& other) {
    length = other.length;
    str = new char[length + 1];
    strcpy(str, other.str);
    cout << "Скопирована строка: " << str << endl;
}

// Деструктор
String::~String() {
    delete[] str;
    cout << "Строка удалена" << endl;
}

// Ввод строки с клавиатуры
void String::input() {
    char buffer[1024];
    cout << "Введите строку: ";
    cin.getline(buffer, 1024);

    delete[] str;
    length = (int)strlen(buffer);
    str = new char[length + 1];
    strcpy(str, buffer);
}

// Вывод строки на экран
void String::output() const {
    cout << "Строка: " << str << endl;
}

// Получить строку
const char* String::getString() const {
    return str;
}

// Получить длину
int String::getLength() const {
    return length;
}