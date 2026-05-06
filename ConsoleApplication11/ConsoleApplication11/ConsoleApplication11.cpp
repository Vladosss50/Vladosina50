#define _CRT_SECURE_NO_WARNINGS
#include "PhoneBook.h"
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    PhoneBook pb;
    int choice;

    cout << "=====================================" << endl;
    cout << "   ДОБРО ПОЖАЛОВАТЬ В ТЕЛЕФОННУЮ КНИГУ" << endl;
    cout << "=====================================" << endl;

    do {
        cout << "\n========== МЕНЮ ==========" << endl;
        cout << "1. Добавить абонента" << endl;
        cout << "2. Удалить абонента" << endl;
        cout << "3. Найти абонента по ФИО" << endl;
        cout << "4. Показать всех абонентов" << endl;
        cout << "5. Количество абонентов" << endl;
        cout << "0. Выход" << endl;
        cout << "==========================" << endl;
        cout << "Ваш выбор: ";
        cin >> choice;

        switch (choice) {
        case 1:
            pb.addAbonent();
            break;
        case 2:
            pb.removeAbonent();
            break;
        case 3:
            pb.searchAbonent();
            break;
        case 4:
            pb.showAll();
            break;
        case 5:
            cout << "\nКоличество абонентов в книге: " << pb.getCount() << endl;
            break;
        case 0:
            cout << "\nДо свидания!" << endl;
            break;
        default:
            cout << "\nНеверный выбор! Попробуйте снова." << endl;
        }
    } while (choice != 0);

    return 0;
}