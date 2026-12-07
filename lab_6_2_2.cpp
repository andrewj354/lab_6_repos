// Лабораторна робота № 6.2 (рекурсивний спосіб)
// Опрацювання одновимірних масивів
// Варіант 23: 
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
void SwapHalves(int* a, const int n, int i);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 5;                // половина кількості елементів
    const int size = 2 * n;         // кількість елементів масиву: 2n
    int a[size];

    const int Low = -10;
    const int High = 10;

    Create(a, size, Low, High, 0);
    Print(a, size, 0);

    SwapHalves(a, n, 0);
    Print(a, size, 0);

    return 0;
}

// Заповнює масив випадковими числами з діапазону [Low, High]
void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

// Виводить масив в один рядок (кожен елемент в полі шириною 4)
void Print(int* a, const int size, int i)
{
    cout << setw(4) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

// Міняє місцями першу та другу половини масиву з 2n елементів:
// a[i] <-> a[i + n], i = 0, ..., n-1
void SwapHalves(int* a, const int n, int i)
{
    int tmp = a[i];
    a[i] = a[i + n];
    a[i + n] = tmp;

    if (i < n - 1)
        SwapHalves(a, n, i + 1);
}
