#define _CRT_SECURE_NO_WARNINGS
#include "Person.h"
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=====================================" << endl;
    cout << "   ДЕМОНСТРАЦИЯ КЛАССА PERSON" << endl;
    cout << "=====================================" << endl;

    // 1. Конструктор с параметрами
    cout << "\n1. Создание человека с параметрами:" << endl;
    Date birth1(15, 5, 1990);
    Person p1(1, "Смирнов", "Владосина", "Петрович", birth1);
    p1.print();
    cout << endl;

    // 2. Конструктор по умолчанию
    cout << "2. Создание человека через конструктор по умолчанию:" << endl;
    Person p2;
    p2.print();
    cout << endl;

    // 3. Конструктор копирования
    cout << "3. Копирование человека:" << endl;
    Person p3(p1);
    p3.print();
    cout << endl;

    // 4. Статистика
    cout << "4. Статистика:" << endl;
    cout << "Всего создано экземпляров Person: " << Person::getInstanceCount() << endl;
    cout << endl;

    // 5. Тестирование геттеров
    cout << "5. Тестирование геттеров:" << endl;
    cout << "ID первого человека: " << p1.getId() << endl;
    cout << "Фамилия: " << p1.getSurname() << endl;
    cout << "Имя: " << p1.getName() << endl;
    cout << "Отчество: " << p1.getPatronymic() << endl;
    cout << "Дата рождения: ";
    p1.getBirthDate().print();
    cout << endl << endl;

    // 6. Тестирование сеттеров
    cout << "6. Тестирование сеттеров (изменение данных):" << endl;
    cout << "До изменения: ";
    p2.print();

    p2.setId(99);
    p2.setSurname("Сидоров");
    p2.setName("Сидор");
    p2.setPatronymic("Сидорович");
    p2.setBirthDate(Date(20, 12, 1985));

    cout << "После изменения: ";
    p2.print();
    cout << endl;

    // 7. Демонстрация работы деструктора
    cout << "7. Демонстрация работы деструктора:" << endl;
    {
        Person temp(999, "Временный", "Человек", "Временный", Date(1, 1, 2000));
        temp.print();
        cout << "Выход из блока..." << endl;
    }
    cout << "После выхода из блока осталось: " << Person::getInstanceCount() << endl;
    cout << endl;

    // 8. Массив людей
    cout << "8. Создание массива людей:" << endl;
    Person people[3] = {
        Person(10, "Иванов", "Иван", "Иванович", Date(10, 10, 1995)),
        Person(11, "Смирнов", "Алексей", "Алексеевич", Date(5, 5, 1992)),
        Person(12, "Кузнецов", "Дмитрий", "Дмитриевич", Date(15, 8, 1988))
    };

    cout << "\nСписок всех людей:" << endl;
    for (int i = 0; i < 3; i++) {
        people[i].print();
    }
    cout << endl;

    // 9. Итоговая статистика
    cout << "9. Итоговая статистика:" << endl;
    cout << "Всего экземпляров Person в конце программы: "
        << Person::getInstanceCount() << endl;

    return 0;
}