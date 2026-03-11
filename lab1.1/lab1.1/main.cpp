#include "Time.h"
#include <iostream>
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    // 1. Тестування звичайного створення та ручного введення
    cout << "--- Створення об'єкта t1 (введення з клавіатури) ---\n";
    Time t1;
    t1.Read();
    t1.Display();
    cout << "Усього хвилин: " << t1.minutes() << "\n\n";

    // 2. Тестування зовнішньої функції з правильними даними
    cout << "--- Створення об'єкта t2 через makeTime(2, 45) ---\n";
    Time t2 = makeTime(2, 45);
    t2.Display();
    cout << "Усього хвилин: " << t2.minutes() << "\n\n";

    // 3. Тестування зовнішньої функції з помилковими даними (викличе exit)
    cout << "--- Створення об'єкта t3 через makeTime(-1, 70) ---\n";
    Time t3 = makeTime(-1, 70);

    // Цей рядок ніколи не виконається, оскільки програма завершиться у makeTime
    t3.Display();

    return 0;
}