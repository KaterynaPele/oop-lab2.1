//combination.cpp
#include "Combination.h"
#include <iostream>
#include <cstdlib>

using namespace std;

// Конструктори
Combination::Combination() : first(0), second(1) {} // конструктор без аргументів

Combination::Combination(int k, int n)
{
    if (!Init(k, n))
    {
        cout << "Wrong arguments in constructor!" << endl;
        exit(1);
    }
}

Combination::Combination(const Combination& other)
{
    first = other.first;
    second = other.second;
}

// Методи доступу
int Combination::GetFirst() const { return first; }
int Combination::GetSecond() const { return second; }

bool Combination::SetFirst(int value)
{
    if (value > 0 && value < second)
    {
        first = value;
        return true;
    }
    return false;
}

bool Combination::SetSecond(int value)
{
    if (value > first)
    {
        second = value;
        return true;
    }
    return false;
}

bool Combination::Init(int k, int n)
{
    second = n; // для перевірки k < n
    return SetFirst(k) && SetSecond(n);
}

// Введення/виведення
void Combination::Read()
{
    int k, n;
    do
    {
        cout << "Enter k: ";
        cin >> k;
        cout << "Enter n: ";
        cin >> n;
    } while (!Init(k, n));
}

void Combination::Display() const
{
    cout << "k = " << first << ", n = " << second << endl;
}

// Обчислення C(n,k) без переповнення
long long Combination::combination() const
{
    long long result = 1;
    for (int i = 1; i <= first; i++)
    {
        result = result * (second - first + i) / i;
    }
    return result;
}

// Перетворення у рядок
Combination::operator std::string() const
{
    return "Combination(" + to_string(first) + ", " + to_string(second) + ")";
}

// Інкремент/декремент
Combination& Combination::operator++() { // префікс ++
    ++first;
    return *this;
}

Combination Combination::operator++(int) { // постфікс ++
    Combination temp = *this;
    ++second;
    return temp;
}

Combination& Combination::operator--() { // префікс --
    --first;
    return *this;
}

Combination Combination::operator--(int) { // постфікс --
    Combination temp = *this;
    --second;
    return temp;
}

// Присвоєння
Combination& Combination::operator=(const Combination& other)
{
    if (this != &other)
    {
        first = other.first;
        second = other.second;
    }
    return *this;
}

// Зовнішня функція створення об'єкта
Combination makeCombination(int k, int n)
{
    Combination c;
    if (!c.Init(k, n))
    {
        cout << "Wrong arguments!" << endl;
        exit(1);
    }
    return c;
}

// Дружні операції вводу/виводу
istream& operator>>(istream& in, Combination& c)
{
    int k, n;
    do
    {
        cout << "Enter k: ";
        in >> k;
        cout << "Enter n: ";
        in >> n;
    } while (!c.Init(k, n));
    return in;
}

ostream& operator<<(ostream& out, const Combination& c)
{
    out << "k = " << c.GetFirst() << ", n = " << c.GetSecond();
    return out;
}