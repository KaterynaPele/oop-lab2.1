//combination.h
#pragma once
#include <iostream>
#include <string>

class Combination
{
private:
    int first;   // k
    int second;  // n

public:
    // Конструктори
    Combination();                        // Конструктор без аргументів
    Combination(int k, int n);            // Конструктор з параметрами
    Combination(const Combination& other); // Конструктор копіювання

    // Методи доступу
    int GetFirst() const;
    int GetSecond() const;
    bool SetFirst(int value);
    bool SetSecond(int value);

    // Ініціалізація
    bool Init(int k, int n);

    // Введення/виведення
    void Read();
    void Display() const;

    // Обчислення C(n,k)
    long long combination() const;

    // Перетворення у рядок
    operator std::string() const;

    // Інкремент/декремент
    Combination& operator++();   // префіксний ++
    Combination operator++(int); // постфіксний ++
    Combination& operator--();   // префіксний --
    Combination operator--(int); // постфіксний --

    // Операція присвоєння
    Combination& operator=(const Combination& other);
};

// Зовнішня дружня функція створення об'єкта
Combination makeCombination(int k, int n);

// Дружні операції вводу/виводу
std::istream& operator>>(std::istream& in, Combination& c);
std::ostream& operator<<(std::ostream& out, const Combination& c);