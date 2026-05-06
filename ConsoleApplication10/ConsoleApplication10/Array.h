#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>

class Array {
private:
    int* data;
    int size;
    int capacity;

    void resize();  // вспомогательный метод для изменения размера

public:
    // Конструкторы
    Array();                    // по умолчанию
    explicit Array(int cap);    // с размером
    Array(const Array& other);  // копирования

    // Деструктор
    ~Array();

    // Методы
    void add(int value);                    // добавить элемент
    void fill();                            // заполнить массив
    void display() const;                   // показать содержимое
    void setSize(int newSize);              // изменить размер
    void sortArray();                       // сортировать массив
    int getMin() const;                     // минимальное значение
    int getMax() const;                     // максимальное значение
    int getSize() const;                    // получить текущий размер
};

#endif