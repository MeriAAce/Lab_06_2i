// Lab_06_2i.cpp
// Ацедонська Марія Зорянівна
// Лабораторна робота № 6.2
// Опрацювання одновимірних масивів ітераційним способом
// Варіант 15

#include <iostream>
#include "Functions.h"

using namespace std;

int main()
{
    const int MAX = 100;
    int a[MAX];
    int n;

    cout << "Введіть кількість елементів масиву (1-100): ";
    cin >> n;

    if (n < 1 || n > MAX)
    {
        cout << "Некоректна кількість елементів!" << endl;
        return 1;
    }

    // Формування масиву
    fillArray(a, n);

    cout << "\nПочатковий масив:" << endl;
    printArray(a, n);

    // Обчислення суми максимального та мінімального елементів
    int result = sumMaxMin(a, n);

    cout << "\nСума максимального та мінімального елементів: "
        << result << endl;

    return 0;
}
