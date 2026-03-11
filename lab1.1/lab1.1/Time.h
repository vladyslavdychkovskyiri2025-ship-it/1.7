#pragma once

class Time {
private:
    int first;  // години
    int second; // хвилини

public:
    // Методи доступу (зчитування)
    int getFirst() const;
    int getSecond() const;

    // Методи доступу (запису) з перевіркою коректності
    bool setFirst(int h);
    bool setSecond(int m);

    // Базові методи за умовою
    bool Init(int h, int m);
    void Read();
    void Display() const;

    // Індивідуальний метод: переведення часу в хвилини
    int minutes() const;
};

// Оголошення зовнішньої функції створення об'єкта
Time makeTime(int h, int m);