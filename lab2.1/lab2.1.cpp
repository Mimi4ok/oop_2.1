// lab2.1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "IntPower.h"
#include <sstream>
#include <cmath>

// Конструктори
IntPower::IntPower()
{
    first = 1;
    second = 0;
}

IntPower::IntPower(double f, int s)
{
    Init(f, s);
}

IntPower::IntPower(const IntPower& x)
{
    first = x.first;
    second = x.second;
}

IntPower::~IntPower()
{ }

// геттери
double IntPower::GetFirst() const { return first; }
int IntPower::GetSecond() const { return second; }

void IntPower::SetFirst(double f)
{
    if (f == 0)
    {
        cout << "Error: first cannot be zero!" << endl;
        exit(1);
    }
    first = f;
}

void IntPower::SetSecond(int s)
{
    second = s;
}

void IntPower::Init(double f, int s)
{
    SetFirst(f);
    SetSecond(s);
}

// степінь
double IntPower::power() const
{
    return pow(first, second);
}

// Присвоєння
IntPower& IntPower::operator=(const IntPower& x)
{
    first = x.first;
    second = x.second;
    return *this;
}

// Перетворення в string
IntPower::operator string() const
{
    stringstream ss;
    ss << "first = " << first << endl;
    ss << "second = " << second << endl;
    ss << "power = " << power() << endl;
    return ss.str();
}

// Інкременти / декременти
IntPower& IntPower::operator++()
{
    first++;
    return *this;
}

IntPower& IntPower::operator--()
{
    first--;
    return *this;
}

IntPower IntPower::operator++(int)
{
    IntPower temp(*this);
    second++;
    return temp;
}

IntPower IntPower::operator--(int)
{
    IntPower temp(*this);
    second--;
    return temp;
}

// Вивід
ostream& operator<<(ostream& out, const IntPower& x)
{
    out << string(x);
    return out;
}

// Ввід
istream& operator>>(istream& in, IntPower& x)
{
    double f;
    int s;

    cout << "first = ";
    in >> f;
    cout << "second = ";
    in >> s;

    x.Init(f, s);

    return in;
}

// make функція
IntPower makeIntPower(double f, int s)
{
    if (f == 0)
    {
        cout << "Error: invalid parameters!" << endl;
        exit(1);
    }
    return IntPower(f, s);
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
