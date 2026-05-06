#define _CRT_SECURE_NO_WARNINGS
#include "Array.h"
#include <algorithm>
#include <iostream>
using namespace std;

// Конструктор по умолчанию
Array::Array() : data(nullptr), size(0), capacity(0) {
    cout << "Создан пустой массив" << endl;
}

// Конструктор с размером
Array::Array(int cap) : size(0), capacity(cap) {
    data = new int[capacity];
    cout << "Создан массив на " << capacity << " элементов" << endl;
}

// Конструктор копирования
Array::Array(const Array& other) : size(other.size), capacity(other.capacity) {
    data = new int[capacity];
    for (int i = 0; i < size; i++) {
        data[i] = other.data[i];
    }
    cout << "Скопирован массив из " << size << " элементов" << endl;
}

// Деструктор
Array::~Array() {
    delete[] data;
    cout << "Массив удалён" << endl;
}

// Вспомогательный метод для изменения размера
void Array::resize() {
    capacity = (capacity == 0) ? 2 : capacity * 2;
    int* newData = new int[capacity];
    for (int i = 0; i < size; i++) {
        newData[i] = data[i];
    }
    delete[] data;
    data = newData;
}

// Добавление элемента
void Array::add(int value) {
    if (size == capacity) {
        resize();
    }
    data[size++] = value;
}

// Заполнение массива с клавиатуры
void Array::fill() {
    cout << "Введите " << size << " чисел:" << endl;
    for (int i = 0; i < size; i++) {
        cin >> data[i];
    }
}

// Вывод содержимого массива
void Array::display() const {
    for (int i = 0; i < size; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
}

// Изменение размера массива
void Array::setSize(int newSize) {
    size = newSize;
    if (size > capacity) {
        capacity = size;
        int* newData = new int[capacity];
        for (int i = 0; i < size; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
    }
}

// Сортировка массива
void Array::sortArray() {
    sort(data, data + size);
    cout << "Массив отсортирован" << endl;
}

// Поиск минимального значения
int Array::getMin() const {
    if (size == 0) {
        cout << "Массив пуст!" << endl;
        return 0;
    }
    int min = data[0];
    for (int i = 1; i < size; i++) {
        if (data[i] < min) {
            min = data[i];
        }
    }
    return min;
}

// Поиск максимального значения
int Array::getMax() const {
    if (size == 0) {
        cout << "Массив пуст!" << endl;
        return 0;
    }
    int max = data[0];
    for (int i = 1; i < size; i++) {
        if (data[i] > max) {
            max = data[i];
        }
    }
    return max;
}

// Получить текущий размер
int Array::getSize() const {
    return size;
}