#include "Time.h"
#include <iostream>
#include <cstdlib> // Для функції exit()

using namespace std;

// --- Константні методи зчитування ---
int Time::getFirst() const {
    return first;
}

int Time::getSecond() const {
    return second;
}

// --- Методи запису з контролем значень ---
// Перевірку обійти неможливо, оскільки поля приватні, а всі інші методи 
// для зміни стану об'єкта використовують саме ці сетери.
bool Time::setFirst(int h) {
    if (h >= 0) { // Години мають бути невід'ємними
        first = h;
        return true;
    }
    return false;
}

bool Time::setSecond(int m) {
    if (m >= 0 && m < 60) { // Хвилини від 0 до 59
        second = m;
        return true;
    }
    return false;
}

// --- Метод ініціалізації ---
bool Time::Init(int h, int m) {
    // Використовуємо сетери для гарантування перевірки
    if (setFirst(h) && setSecond(m)) {
        return true;
    }
    return false;
}

// --- Метод введення з клавіатури ---
void Time::Read() {
    int h, m;
    do {
        cout << "Введіть години (>= 0): ";
        cin >> h;
        cout << "Введіть хвилини (0 - 59): ";
        cin >> m;

        if (!Init(h, m)) {
            cout << "Помилка введення! Спробуйте ще раз.\n";
        }
        else {
            break; // Якщо Init успішний, виходимо з циклу
        }
    } while (true);
}

// --- Метод виведення на екран ---
void Time::Display() const {
    cout << "Час: " << first << " год. " << second << " хв." << endl;
}

// --- Метод приведення часу в хвилини ---
int Time::minutes() const {
    return first * 60 + second;
}

// --- Зовнішня функція makeКлас ---
Time makeTime(int h, int m) {
    Time t;
    if (!t.Init(h, m)) {
        cerr << "Критична помилка: Некоректні параметри для створення об'єкта Time ("
            << h << ", " << m << ")!" << endl;
        exit(1); // Завершення роботи програми при помилкових аргументах
    }
    return t;
}