#define _CRT_SECURE_NO_WARNINGS
#include "PhoneBook.h"
#include <cstring>
#include <iostream>
#include <windows.h>
using namespace std;

// ========== Реализация структуры Abonent ==========

PhoneBook::Abonent::Abonent()
    : fullName(nullptr), homePhone(nullptr), workPhone(nullptr),
    mobilePhone(nullptr), additionalInfo(nullptr) {}

PhoneBook::Abonent::Abonent(const char* name, const char* home,
    const char* work, const char* mobile, const char* add) {

    fullName = new char[strlen(name) + 1];
    homePhone = new char[strlen(home) + 1];
    workPhone = new char[strlen(work) + 1];
    mobilePhone = new char[strlen(mobile) + 1];
    additionalInfo = new char[strlen(add) + 1];

    strcpy(fullName, name);
    strcpy(homePhone, home);
    strcpy(workPhone, work);
    strcpy(mobilePhone, mobile);
    strcpy(additionalInfo, add);
}

PhoneBook::Abonent::Abonent(const Abonent& other) {
    fullName = new char[strlen(other.fullName) + 1];
    homePhone = new char[strlen(other.homePhone) + 1];
    workPhone = new char[strlen(other.workPhone) + 1];
    mobilePhone = new char[strlen(other.mobilePhone) + 1];
    additionalInfo = new char[strlen(other.additionalInfo) + 1];

    strcpy(fullName, other.fullName);
    strcpy(homePhone, other.homePhone);
    strcpy(workPhone, other.workPhone);
    strcpy(mobilePhone, other.mobilePhone);
    strcpy(additionalInfo, other.additionalInfo);
}

PhoneBook::Abonent::~Abonent() {
    delete[] fullName;
    delete[] homePhone;
    delete[] workPhone;
    delete[] mobilePhone;
    delete[] additionalInfo;
}

bool PhoneBook::Abonent::matchName(const char* name) const {
    return strcmp(fullName, name) == 0;
}

void PhoneBook::Abonent::print() const {
    cout << "ФИО: " << fullName << endl;
    cout << "Домашний телефон: " << homePhone << endl;
    cout << "Рабочий телефон: " << workPhone << endl;
    cout << "Мобильный телефон: " << mobilePhone << endl;
    cout << "Дополнительная информация: " << additionalInfo << endl;
    cout << "------------------------" << endl;
}

// ========== Реализация класса PhoneBook ==========

PhoneBook::PhoneBook() : abonents(nullptr), count(0), capacity(0) {
    cout << "Создана телефонная книга" << endl;
}

PhoneBook::PhoneBook(const PhoneBook& other) : count(other.count), capacity(other.capacity) {
    abonents = new Abonent[capacity];
    for (int i = 0; i < count; i++) {
        abonents[i] = other.abonents[i];
    }
}

PhoneBook::~PhoneBook() {
    delete[] abonents;
}

void PhoneBook::resize() {
    capacity = (capacity == 0) ? 2 : capacity * 2;
    Abonent* newAbonents = new Abonent[capacity];
    for (int i = 0; i < count; i++) {
        newAbonents[i] = abonents[i];
    }
    delete[] abonents;
    abonents = newAbonents;
}

void PhoneBook::addAbonent() {
    char name[200], home[100], work[100], mobile[100], add[300];

    cout << "\n--- Добавление нового абонента ---" << endl;

    // Очищаем буфер перед вводом
    cin.clear();
    cin.ignore(32767, '\n');

    cout << "Введите ФИО: ";
    cin.getline(name, 200);

    cout << "Введите домашний телефон: ";
    cin.getline(home, 100);

    cout << "Введите рабочий телефон: ";
    cin.getline(work, 100);

    cout << "Введите мобильный телефон: ";
    cin.getline(mobile, 100);

    cout << "Введите дополнительную информацию: ";
    cin.getline(add, 300);

    if (count == capacity) {
        resize();
    }

    abonents[count++] = Abonent(name, home, work, mobile, add);
    cout << "Абонент успешно добавлен!" << endl;
}

void PhoneBook::removeAbonent() {
    if (count == 0) {
        cout << "Телефонная книга пуста!" << endl;
        return;
    }

    char name[200];
    cout << "\n--- Удаление абонента ---" << endl;

    cin.clear();
    cin.ignore(32767, '\n');

    cout << "Введите ФИО абонента для удаления: ";
    cin.getline(name, 200);

    for (int i = 0; i < count; i++) {
        if (abonents[i].matchName(name)) {
            for (int j = i; j < count - 1; j++) {
                abonents[j] = abonents[j + 1];
            }
            count--;
            cout << "Абонент \"" << name << "\" удалён!" << endl;
            return;
        }
    }
    cout << "Абонент с ФИО \"" << name << "\" не найден!" << endl;
}

void PhoneBook::searchAbonent() const {
    if (count == 0) {
        cout << "Телефонная книга пуста!" << endl;
        return;
    }

    char name[200];
    cout << "\n--- Поиск абонента ---" << endl;

    // Не используем cin.ignore() здесь, так как это не первый ввод в программе
    cin.clear();
    cin.ignore(32767, '\n');

    cout << "Введите ФИО для поиска: ";
    cin.getline(name, 200);

    for (int i = 0; i < count; i++) {
        if (abonents[i].matchName(name)) {
            cout << "\nАбонент найден:" << endl;
            abonents[i].print();
            return;
        }
    }
    cout << "Абонент с ФИО \"" << name << "\" не найден!" << endl;
}

void PhoneBook::showAll() const {
    if (count == 0) {
        cout << "\nТелефонная книга пуста!" << endl;
        return;
    }

    cout << "\n=== СПИСОК ВСЕХ АБОНЕНТОВ ===" << endl;
    cout << "Всего абонентов: " << count << endl;
    cout << "================================" << endl;

    for (int i = 0; i < count; i++) {
        cout << "\n--- Абонент №" << i + 1 << " ---" << endl;
        abonents[i].print();
    }
}

int PhoneBook::getCount() const {
    return count;
}