#pragma once
#include <iostream>
#include <string>

using namespace std;

class IntPower
{
private:
    double first;   // дійсне ненульове число
    int second;     // показник степеня

public:
    // Конструктори
    IntPower();
    IntPower(double, int);
    IntPower(const IntPower&);
    ~IntPower();

    // Методи доступу
    double GetFirst() const;
    int GetSecond() const;

    void SetFirst(double);
    void SetSecond(int);

    void Init(double, int);

    // Основний метод
    double power() const;

    // Перевантаження
    IntPower& operator=(const IntPower&);

    operator string() const;

    // Інкремент / декремент
    IntPower& operator++();      // префіксний
    IntPower& operator--();

    IntPower operator++(int);    // постфіксний
    IntPower operator--(int);

    // Ввід / вивід (дружні)
    friend ostream& operator<<(ostream&, const IntPower&);
    friend istream& operator>>(istream&, IntPower&);
};

// Зовнішня функція
IntPower makeIntPower(double, int);