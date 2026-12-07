// Лабораторна робота № 6.1 (рекурсивний спосіб)
// Пошук елементів одновимірного масиву
// Варіант 23:
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, int i);
bool Suitable(const int value, const int index);
int CountSuitable(int* a, const int size, int i);
int SumSuitable(int* a, const int size, int i);
void ZeroSuitable(int* a, const int size, int i);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 20;               // кількість елементів масиву
    int t[n];

    const int Low = -14;
    const int High = 7;

    Create(t, n, Low, High, 0);
    Print(t, n, 0);

    cout << "Count = " << CountSuitable(t, n, 0) << endl;
    cout << "Sum   = " << SumSuitable(t, n, 0) << endl;

    ZeroSuitable(t, n, 0);
    Print(t, n, 0);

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

// Критерій: елемент додатний і його індекс не кратний 4
bool Suitable(const int value, const int index)
{
    return value > 0 && index % 4 != 0;
}

// Кількість елементів, що задовольняють критерій
int CountSuitable(int* a, const int size, int i)
{
    if (i < size)
    {
        if (Suitable(a[i], i))
            return 1 + CountSuitable(a, size, i + 1);
        else
            return CountSuitable(a, size, i + 1);
    }
    else
        return 0;
}

// Сума елементів, що задовольняють критерій
int SumSuitable(int* a, const int size, int i)
{
    if (i < size)
    {
        if (Suitable(a[i], i))
            return a[i] + SumSuitable(a, size, i + 1);
        else
            return SumSuitable(a, size, i + 1);
    }
    else
        return 0;
}

// Заміна нулями елементів, що задовольняють критерій
void ZeroSuitable(int* a, const int size, int i)
{
    if (Suitable(a[i], i))
        a[i] = 0;
    if (i < size - 1)
        ZeroSuitable(a, size, i + 1);
}
