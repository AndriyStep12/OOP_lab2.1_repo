#pragma once
#include <iostream>
#include <string>

using namespace std;

class Goods {
private:
    double first;
    unsigned int second;

public:

    Goods();
    Goods(double price, unsigned int count);
    Goods(const Goods& other);


    ~Goods();


    void SetFirst(double price);
    void SetSecond(unsigned int count);
    double GetFirst() const;
    unsigned int GetSecond() const;


    double cost() const;


    Goods& operator=(const Goods& other);


    operator string() const;


    Goods& operator++();
    Goods& operator--();
    Goods operator++(int);
    Goods operator--(int);


    friend ostream& operator<<(ostream& out, const Goods& obj);
    friend istream& operator>>(istream& in, Goods& obj);
};