#include "Functions.h"
#include <iostream>
#include <iomanip>

using namespace std;

// Формування масиву
void fillArray(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
}

// Виведення масиву
void printArray(const int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << setw(5) << a[i];
    }
    cout << endl;
}

// Обчислення суми максимального та мінімального елементів
int sumMaxMin(const int a[], int n)
{
    int maxElement = a[0];
    int minElement = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] > maxElement)
            maxElement = a[i];

        if (a[i] < minElement)
            minElement = a[i];
    }

    return maxElement + minElement;
}
