//lab2.1.cpp
#include <iostream>
#include "Combination.h"

using namespace std;

int main()
{
    cout << "#pragma pack(1) and normal size demonstration" << endl;
    cout << "Size of Combination: " << sizeof(Combination) << endl;

    // Введення об’єкта c1
    Combination c1;
    c1.Read();
    cout << c1 << endl;
    cout << "C(n,k) = " << c1.combination() << endl;

    cout << endl;

    // Створення об’єкта c2 через makeCombination
    Combination c2 = makeCombination(3, 7);
    cout << "C(n,k) = " << c2.combination() << endl;

    // Конструктор копіювання (c3)
    Combination c3(c2);
    cout << c3 << endl;

    cout << endl;

    // Інкремент/декремент
    ++c1;   // префіксний ++ first
    c1++;   // постфіксний ++ second
    --c2;   // префіксний -- first
    c2--;   // постфіксний -- second

    cout << "After increment/decrement:" << endl;
    cout << c1 << endl;
    cout << c2 << endl;

    // Перетворення у рядок
    string s = static_cast<string>(c1);
    cout << "String representation: " << s << endl;

    return 0;
}