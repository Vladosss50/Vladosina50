#ifndef PHONEBOOK_H
#define PHONEBOOK_H

#include <iostream>

class PhoneBook {
private:
    struct Abonent {
        char* fullName;         // ФИО (динамическая память)
        char* homePhone;        // Домашний телефон
        char* workPhone;        // Рабочий телефон
        char* mobilePhone;      // Мобильный телефон
        char* additionalInfo;   // Дополнительная информация

        // Конструкторы структуры
        Abonent();
        Abonent(const char* name, const char* home, const char* work,
            const char* mobile, const char* add);
        Abonent(const Abonent& other);
        ~Abonent();

        // Методы структуры
        bool matchName(const char* name) const;
        void print() const;
    };

    Abonent* abonents;  // динамический массив абонентов
    int count;          // текущее количество
    int capacity;       // вместимость

    void resize();      // увеличение размера массива

public:
    // Конструкторы
    PhoneBook();                    // по умолчанию
    PhoneBook(const PhoneBook& other);  // копирования

    // Деструктор
    ~PhoneBook();

    // Основные методы
    void addAbonent();              // добавить абонента
    void removeAbonent();           // удалить абонента
    void searchAbonent() const;     // искать по ФИО
    void showAll() const;           // показать всех абонентов

    // Геттеры
    int getCount() const;
};

#endif