#include "Goods.h"
#include <sstream>

Goods::Goods() {
    SetFirst(0.1);
    SetSecond(1);
}

Goods::Goods(double price, unsigned int count) {
    SetFirst(price);
    SetSecond(count);
}

Goods::Goods(const Goods& other) {
	SetFirst(other.first);
	SetSecond(other.second);
}

Goods::~Goods() {}

void Goods::SetFirst(double price) {
    if (price > 0) {
        first = price;
    }
    else {
        cout << "Помилка: ціна повинна бути більшою за нуль. Встановлено 0.1" << endl;
        first = 0.1;
    }
}

void Goods::SetSecond(unsigned int count) {
    if (count > 0) {
        second = count;
    }
    else {
        cout << "Помилка: кількість повинна бути більшою за нуль. Встановлено 1" << endl;
        second = 1;
    }
}

double Goods::GetFirst() const { return first; }
unsigned int Goods::GetSecond() const { return second; }

double Goods::cost() const {
    return first * second;
}

Goods& Goods::operator=(const Goods& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

Goods::operator string() const {
    stringstream ss;
    ss << "Ціна: " << first << " | Кількість: " << second << " | Загальна вартість: " << cost();
    return ss.str();
}

Goods& Goods::operator++() {
    first += 1.0;
    return *this;
}

Goods& Goods::operator--() {
    if (first > 1.0) {
        first -= 1.0;
    }
    else {
        first = 0.1;
    }
    return *this;
}

Goods Goods::operator++(int) {
    Goods temp(*this);
    second++;
    return temp;
}

Goods Goods::operator--(int) {
    Goods temp(*this);
    if (second > 1) {
        second--;
    }
    return temp;
}

ostream& operator<<(ostream& out, const Goods& obj) {
    out << string(obj);
    return out;
}

istream& operator>>(istream& in, Goods& obj) {
    double price;
    unsigned int count;
    cout << "Введіть ціну товару (>0): ";
    in >> price;
    cout << "Введіть кількість одиниць товару (>0): ";
    in >> count;

    obj.SetFirst(price);
    obj.SetSecond(count);
    return in;
}