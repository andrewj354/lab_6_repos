// Лабораторна робота № 6.1 (ітераційний спосіб)
// Пошук елементів одновимірного масиву
// Варіант 23: 
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size);
bool Suitable(const int value, const int index);
int CountSuitable(int* a, const int size);
int SumSuitable(int* a, const int size);
void ZeroSuitable(int* a, const int size);

int main()
{
    srand((unsigned)time(NULL));    // ініціалізація генератора випадкових чисел

    const int n = 20;               // кількість елементів масиву
    int t[n];

    const int Low = -14;
    const int High = 7;

    Create(t, n, Low, High);
    Print(t, n);

    cout << "Count = " << CountSuitable(t, n) << endl;
    cout << "Sum   = " << SumSuitable(t, n) << endl;

    ZeroSuitable(t, n);
    Print(t, n);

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

// Критерій: елемент додатний і його індекс не кратний 4
bool Suitable(const int value, const int index)
{
    return value > 0 && index % 4 != 0;
}

// Кількість елементів, що задовольняють критерій
int CountSuitable(int* a, const int size)
{
    int k = 0;
    for (int i = 0; i < size; i++)
        if (Suitable(a[i], i))
            k++;
    return k;
}

// Сума елементів, що задовольняють критерій
int SumSuitable(int* a, const int size)
{
    int s = 0;
    for (int i = 0; i < size; i++)
        if (Suitable(a[i], i))
            s += a[i];
    return s;
}

// Заміна нулями елементів, що задовольняють критерій
void ZeroSuitable(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        if (Suitable(a[i], i))
            a[i] = 0;
}
