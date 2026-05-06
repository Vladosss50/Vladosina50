#ifndef STRING_H
#define STRING_H

#include <iostream>

class String {
private:
    char* str;
    int length;

public:
    // Конструкторы
    String();                           // по умолчанию (80 символов)
    explicit String(int size);          // произвольный размер
    String(const char* input);          // из C-строки
    String(const String& other);        // копирования

    // Деструктор
    ~String();

    // Методы (объявления должны совпадать с реализацией)
    void input();                       // ввод с клавиатуры
    void output() const;                // вывод на экран
    const char* getString() const;      // получить строку
    int getLength() const;              // получить длину
};

#endif