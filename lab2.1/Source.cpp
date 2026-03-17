#include <iostream>
#include "IntPower.h"
using namespace std;

int main()
{
    // Різні способи створення
    IntPower a(2, 3);
    IntPower b = makeIntPower(3, 2);
    IntPower c(a);

    cout << "a:\n" << a << endl;

    cout << "a++:\n" << a++ << endl;
    cout << "After a++:\n" << a << endl;

    cout << "++a:\n" << ++a << endl;

    cout << "Input object:\n";
    IntPower x;
    cin >> x;

    cout << "x:\n" << x << endl;

    // Розмір класу
    cout << "Size of class: " << sizeof(IntPower) << endl;

#pragma pack(push, 1)
    class PackedIntPower
    {
        double first;
        int second;
    };
#pragma pack(pop)

    cout << "Size with #pragma pack(1): " << sizeof(PackedIntPower) << endl;

    return 0;
}