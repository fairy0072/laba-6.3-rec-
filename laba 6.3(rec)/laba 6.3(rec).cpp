#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

// Рекурсивна функція для знаходження суми додатних елементів
int SumPositive(int* a, const int size, int i);

// Шаблонна рекурсивна функція
template <typename T>
T SumPositive(T* a, const int size, int i);

int main()
{
    const int n = 10;

    int a[n] = { -2, 5, -1, 3, 0, 7, -9, 4, 2, -6 };
    cout << "M int: ";
    for (int i = 0; i < n; i++) cout << setw(4) << a[i];
    cout << endl;

    int s1 = SumPositive(a, n, 0);
    cout << "SumPositive = " << s1 << endl;

    int s2 = SumPositive<int>(a, n, 0);
    cout << "SumPositive = " << s2 << endl;

    double b[n] = { -1.5, 2.2, 0.0, 3.7, -4.4, 5.5, -6.6, 7.1, 8.3, -9.9 };
    cout << "\nM double: ";
    for (int i = 0; i < n; i++) cout << setw(6) << b[i];
    cout << endl;

    double s3 = SumPositive<double>(b, n, 0);
    cout << "SumPositive = " << s3 << endl;

    return 0;
}

// --------- РЕКУРСИВНА ЗВИЧАЙНА ФУНКЦІЯ ---------
int SumPositive(int* a, const int size, int i)
{
    if (i >= size)
        return 0; // базовий випадок
    if (a[i] > 0)
        return a[i] + SumPositive(a, size, i + 1); // додаємо додатне число
    else
        return SumPositive(a, size, i + 1); // пропускаємо від’ємне
}

// --------- РЕКУРСИВНА ШАБЛОННА ФУНКЦІЯ ---------
template <typename T>
T SumPositive(T* a, const int size, int i)
{
    if (i >= size)
        return T(); // базовий випадок: нульове значення для будь-якого типу
    if (a[i] > 0)
        return a[i] + SumPositive<T>(a, size, i + 1);
    else
        return SumPositive<T>(a, size, i + 1);
}
