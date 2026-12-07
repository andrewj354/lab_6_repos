// Лабораторна робота № 6.2 (ітераційний спосіб)
// Опрацювання одновимірних масивів
// Варіант 23: 
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
void SwapHalves(int* a, const int n);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 5;                // половина кількості елементів
    const int size = 2 * n;         // кількість елементів масиву: 2n
    int a[size];

    const int Low = -10;
    const int High = 10;

    Create(a, size, Low, High);
    Print(a, size);

    SwapHalves(a, n);
    Print(a, size);

    return 0;
}

// Заповнює масив випадковими числами з діапазону [Low, High]
void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

// Виводить масив в один рядок (кожен елемент в полі шириною 4)
void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

// Міняє місцями першу та другу половини масиву з 2n елементів:
// a[i] <-> a[i + n], i = 0, ..., n-1
void SwapHalves(int* a, const int n)
{
    for (int i = 0; i < n; i++)
    {
        int tmp = a[i];
        a[i] = a[i + n];
        a[i + n] = tmp;
    }
}
