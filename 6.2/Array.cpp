#include "Array.h"
#include <stdexcept>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include <algorithm>

#include "Array.h"

// ===== конструктори =====

Array::Array()
{
    size_array = minsize;
    Count = minsize;
    First = 0;
    data = new value_type[size_array]();
}

Array::Array(size_type n)
{
    size_array = n;
    Count = n;
    First = 0;
    data = new value_type[size_array]();
}

Array::Array(iterator first, iterator last)
{
    if (first > last)
        throw invalid_argument("Invalid iterators");

    Count = size_array = (last - first + 1);
    First = 0;

    data = new value_type[size_array];

    for (size_type i = 0; i < size_array; i++)
        data[i] = *(first + i);
}

Array::Array(const Array& other)
{
    size_array = other.size_array;
    Count = other.Count;
    First = other.First;

    data = new value_type[size_array];

    for (size_type i = 0; i < size_array; i++)
        data[i] = other.data[i];
}

Array::Array(const char* str)
{
    stringstream ss(str);

    size_array = minsize;
    data = new value_type[size_array];

    Count = 0;
    int val;

    while (ss >> val)
    {
        if (Count == size_array)
            throw bad_alloc();

        data[Count++] = val;
    }
}

// ===== деструктор =====

Array::~Array()
{
    delete[] data;
}

// ===== присвоєння =====

Array& Array::operator=(const Array& other)
{
    if (this == &other)
        return *this;

    delete[] data;

    size_array = other.size_array;
    Count = other.Count;
    First = other.First;

    data = new value_type[size_array];

    for (size_type i = 0; i < size_array; i++)
        data[i] = other.data[i];

    return *this;
}

// ===== індексація =====

Array::value_type& Array::operator[](size_type index)
{
    if (index >= Count)
        throw out_of_range("Index out of range");
    return data[index];
}

const Array::value_type& Array::operator[](size_type index) const
{
    if (index >= Count)
        throw out_of_range("Index out of range");
    return data[index];
}

// ===== розмір =====

Array::size_type Array::size() const
{
    return Count;
}

// ===== сортування =====

void Array::sort()
{
    for (size_type i = 0; i < Count; i++)
        for (size_type j = 0; j < Count - i - 1; j++)
            if (data[j] > data[j + 1])
                swap(data[j], data[j + 1]);
}

// ===== пошук =====

int Array::find(int value)
{
    for (size_type i = 0; i < Count; i++)
        if (data[i] == value)
            return i;

    return -1;
}

// ===== shuffle =====

void Array::shuffle()
{
    srand((unsigned)time(NULL));

    for (size_type i = 0; i < Count; i++)
    {
        size_type j = rand() % Count;
        swap(data[i], data[j]);
    }
}

// ===== середнє =====

double Array::average()
{
    if (Count == 0)
        throw runtime_error("Empty array");

    double sum = 0;

    for (size_type i = 0; i < Count; i++)
        sum += data[i];

    return sum / Count;
}

// ===== перетворення =====

Array::operator double()
{
    return average();
}

Array::operator string() const
{
    stringstream ss;

    for (size_type i = 0; i < Count; i++)
        ss << data[i] << " ";

    return ss.str();
}

// ===== IO =====

ostream& operator<<(ostream& out, const Array& a)
{
    for (Array::size_type i = 0; i < a.Count; i++)
        out << a.data[i] << " ";

    return out;
}

istream& operator>>(istream& in, Array& a)
{
    for (Array::size_type i = 0; i < a.Count; i++)
        in >> a.data[i];

    return in;
}