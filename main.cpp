#include <iostream>
#include <string>
using namespace std;

// ============================================================
//  ЗАДАЧА 1.8 — Транспорт
// ============================================================

class Wheel {
protected:
    int diameter;
public:
    Wheel(int d = 15) : diameter(d) {}
    void show() { cout << "Колесо: d=" << diameter << " "; }
};

class Car : public Wheel {
protected:
    string brand;
public:
    Car(string b, int d) : Wheel(d), brand(b) {}
    void printCar() {
        show();
        cout << "| Авто: " << brand << endl;
    }
};

class Truck : public Car {
    int loadCapacity;
public:
    Truck(string b, int d, int load) : Car(b, d), loadCapacity(load) {}
    void printTruck() {
        show();
        cout << "| Вантажівка: " << brand << ", вантажопідйомність: " << loadCapacity << " кг" << endl;
    }
};

class Bus : public Car {
    int seats;
public:
    Bus(string b, int d, int s) : Car(b, d), seats(s) {}
    void printBus() {
        show();
        cout << "| Автобус: " << brand << ", місць: " << seats << endl;
    }
};

// ============================================================
//  ЗАДАЧА 2.8 — Люди
// ============================================================

class Person {
protected:
    string name;
    int age;
public:
    Person(string n, int a) : name(n), age(a) {}
    virtual void showInfo() {
        cout << "Ім'я: " << name << ", Вік: " << age;
    }
    virtual ~Person() {}
};

class Student : public Person {
    string group;
public:
    Student(string n, int a, string g) : Person(n, a), group(g) {}
    void showInfo() override {
        Person::showInfo();
        cout << " | Студент групи: " << group << endl;
    }
};

class Teacher : public Person {
    string subject;
public:
    Teacher(string n, int a, string s) : Person(n, a), subject(s) {}
    void showInfo() override {
        Person::showInfo();
        cout << " | Викладач предмету: " << subject << endl;
    }
};

// ============================================================
//  МЕНЮ ТА ГОЛОВНА ФУНКЦІЯ
// ============================================================

int main() {
    int choice;
    do {
        cout << "\n--- Головне меню (Варіант 8) ---\n"
             << "1. Задача 1.8 (Транспорт)\n"
             << "2. Задача 2.8 (Люди)\n"
             << "0. Вихід\n"
             << "Вибір: ";
        cin >> choice;

        if (choice == 1) {
            Truck t("MAN", 22, 5000);
            Bus b("Mercedes", 19, 45);
            cout << "\nРезультат задачі 1.8:\n";
            t.printTruck();
            b.printBus();
        }
        else if (choice == 2) {
            Student s("Олексій", 19, "КН-201");
            Teacher tea("Іван Петрович", 45, "Об'єктно-орієнтоване програмування");
            cout << "\nРезультат задачі 2.8:\n";
            s.showInfo();
            tea.showInfo();
        }
    } while (choice != 0);

    cout << "Програму завершено." << endl;
    return 0;
}