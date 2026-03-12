#include <iostream>
#include "Goods.h"
#include <Windows.h>

using namespace std;

#pragma pack(push, 1)
class GoodsPacked {
    double first;
    unsigned int second;
};
#pragma pack(pop)

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "=== Розміри класів ===" << endl;
    cout << "Розмір класу Goods (без #pragma pack(1)): " << sizeof(Goods) << " байт" << endl;
    cout << "Розмір класу GoodsPacked (з #pragma pack(1)): " << sizeof(GoodsPacked) << " байт" << endl << endl;


    cout << "=== Створення об'єктів ===" << endl;
    Goods item1(15.5, 3);
    cout << "Об'єкт item1 (конструктор ініціалізації): " << item1 << endl;


    Goods item2 = item1;
    cout << "Об'єкт item2 (конструктор копіювання з item1): " << item2 << endl;


    Goods item3;
    cout << "\nВведіть дані для об'єкта item3:" << endl;
    cin >> item3;
    cout << "Об'єкт item3: " << item3 << endl;


    cout << "\n=== Операція присвоєння ===" << endl;
    item1 = item3;
    cout << "Після item1 = item3, об'єкт item1: " << item1 << endl;


    cout << "\n=== Операції ++ та -- ===" << endl;
    Goods testItem(10.0, 5);
    cout << "Початковий стан testItem: " << testItem << endl;

    cout << "Префіксний інкремент ++testItem (збільшує ціну): " << ++testItem << endl;
    cout << "Префіксний декремент --testItem (зменшує ціну): " << --testItem << endl;

    cout << "Постфіксний інкремент testItem++ (повертає старе значення кількості): " << testItem++ << endl;
    cout << "Поточний стан після testItem++: " << testItem << endl;

    cout << "Постфіксний декремент testItem-- (повертає старе значення кількості): " << testItem-- << endl;
    cout << "Поточний стан після testItem--: " << testItem << endl;


    cout << "\n=== Масив об'єктів Goods ===" << endl;
    Goods arr[2] = { Goods(5.25, 10), Goods(12.0, 2) };
    for (int i = 0; i < 2; i++) {
        cout << "Елемент [" << i << "]: " << arr[i] << endl;
    }

    return 0;
}