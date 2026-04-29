#pragma once
#include <iostream>
#include <string>

using namespace std;

class Array
{
public:
    typedef int value_type;
    typedef unsigned int size_type;
    typedef int* iterator;
    typedef const int* const_iterator;

private:
    static const size_type minsize = 10;

    size_type size_array;
    value_type* data;
    size_type Count;
    size_type First;

public:
    // ===== конструктори =====
    Array();
    Array(size_type n);
    Array(iterator first, iterator last);
    Array(const Array&);
    Array(const char*);

    // ===== деструктор =====
    ~Array();

    // ===== оператори =====
    Array& operator=(const Array&);

    value_type& operator[](size_type index);
    const value_type& operator[](size_type index) const;

    // ===== розмір =====
    size_type size() const;

    // ===== варіант 8 функції =====
    void sort();
    int find(int value);
    void shuffle();
    double average();

    // ===== перетворення =====
    operator double();
    operator string() const;

    // ===== ітератори =====
    iterator begin() { return data; }
    const_iterator begin() const { return data; }
    iterator end() { return data + Count; }
    const_iterator end() const { return data + Count; }

    // ===== ввід/вивід =====
    friend ostream& operator<<(ostream&, const Array&);
    friend istream& operator>>(istream&, Array&);
};