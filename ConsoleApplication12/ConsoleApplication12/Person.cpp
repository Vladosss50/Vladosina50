#define _CRT_SECURE_NO_WARNINGS
#include "Person.h"
#include <cstring>
#include <iostream>
using namespace std;

// ========== Реализация класса Date ==========

Date::Date(int d, int m, int y) : day(d), month(m), year(y) {}

Date::Date(const Date& other) : day(other.day), month(other.month), year(other.year) {}

Date::~Date() {}

int Date::getDay() const { return day; }
int Date::getMonth() const { return month; }
int Date::getYear() const { return year; }

void Date::setDay(int d) { day = d; }
void Date::setMonth(int m) { month = m; }
void Date::setYear(int y) { year = y; }

void Date::print() const {
    cout << day << "." << month << "." << year;
}

// ========== Реализация класса Person ==========

int Person::instanceCount = 0;

// Конструктор по умолчанию с делегированием
Person::Person() : Person(0, "Иванов", "Иван", "Иванович", Date(1, 1, 2000)) {}

// Конструктор с параметрами
Person::Person(int id, const char* surname, const char* name,
    const char* patronymic, const Date& birthDate)
    : id(id), birthDate(birthDate) {

    this->surname = new char[strlen(surname) + 1];
    this->name = new char[strlen(name) + 1];
    this->patronymic = new char[strlen(patronymic) + 1];

    strcpy(this->surname, surname);
    strcpy(this->name, name);
    strcpy(this->patronymic, patronymic);

    instanceCount++;
}

// Конструктор копирования
Person::Person(const Person& other)
    : id(other.id), birthDate(other.birthDate) {

    surname = new char[strlen(other.surname) + 1];
    name = new char[strlen(other.name) + 1];
    patronymic = new char[strlen(other.patronymic) + 1];

    strcpy(surname, other.surname);
    strcpy(name, other.name);
    strcpy(patronymic, other.patronymic);

    instanceCount++;
}

// Деструктор (без вывода мусорных данных)
Person::~Person() {
    delete[] surname;
    delete[] name;
    delete[] patronymic;
    instanceCount--;
}

// Статическая функция
int Person::getInstanceCount() {
    return instanceCount;
}

// Сеттеры
void Person::setId(int newId) { id = newId; }

void Person::setSurname(const char* newSurname) {
    delete[] surname;
    surname = new char[strlen(newSurname) + 1];
    strcpy(surname, newSurname);
}

void Person::setName(const char* newName) {
    delete[] name;
    name = new char[strlen(newName) + 1];
    strcpy(name, newName);
}

void Person::setPatronymic(const char* newPatronymic) {
    delete[] patronymic;
    patronymic = new char[strlen(newPatronymic) + 1];
    strcpy(patronymic, newPatronymic);
}

void Person::setBirthDate(const Date& newBirthDate) {
    birthDate = newBirthDate;
}

// Геттеры
int Person::getId() const { return id; }
const char* Person::getSurname() const { return surname; }
const char* Person::getName() const { return name; }
const char* Person::getPatronymic() const { return patronymic; }
Date Person::getBirthDate() const { return birthDate; }

// Вывод информации (чистый вывод, без лишнего)
void Person::print() const {
    cout << "ID: " << id << ", ФИО: " << surname << " "
        << name << " " << patronymic << ", Дата рождения: ";
    birthDate.print();
    cout << endl;
}