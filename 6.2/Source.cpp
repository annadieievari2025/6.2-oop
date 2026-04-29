#include <iostream>
#include "Array.h"

using namespace std;

int main()
{
    try
    {
        Array a(5);

        cout << "Enter 5 elements:\n";
        cin >> a;

        cout << "Array: " << a << endl;

        a.sort();
        cout << "Sorted: " << a << endl;

        cout << "Find 2 -> index: " << a.find(2) << endl;

        a.shuffle();
        cout << "Shuffled: " << a << endl;

        cout << "Average: " << a.average() << endl;

        cout << "String: " << string(a) << endl;
        cout << "Double: " << (double)a << endl;
    }
    catch (exception& e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}