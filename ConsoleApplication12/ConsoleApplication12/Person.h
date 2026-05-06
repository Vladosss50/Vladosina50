#ifndef PERSON_H
#define PERSON_H

#include <iostream>

// Класс Date для даты рождения
class Date {
private:
    int day;
    int month;
    int year;

public:
    // Конструкторы
    Date(int d = 1, int m = 1, int y = 2000);
    Date(const Date& other);

    // Деструктор
    ~Date();

    // Геттеры
    int getDay() const;
    int getMonth() const;
    int getYear() const;

    // Сеттеры
    void setDay(int d);
    void setMonth(int m);
    void setYear(int y);

    // Методы
    void print() const;
};

// Класс Person
class Person {
private:
    int id;
    char* surname;
    char* name;
    char* patronymic;
    Date birthDate;
    static int instanceCount;

public:
    // Конструкторы
    Person();
    Person(int id, const char* surname, const char* name,
        const char* patronymic, const Date& birthDate);
    Person(const Person& other);

    // Деструктор
    ~Person();

    // Статическая функция
    static int getInstanceCount();

    // Сеттеры
    void setId(int newId);
    void setSurname(const char* newSurname);
    void setName(const char* newName);
    void setPatronymic(const char* newPatronymic);
    void setBirthDate(const Date& newBirthDate);

    // Геттеры
    int getId() const;
    const char* getSurname() const;
    const char* getName() const;
    const char* getPatronymic() const;
    Date getBirthDate() const;

    // Вывод
    void print() const;
};

#endif