// Лабораторна робота № 6.4 (рекурсивний спосіб)
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i);
void Print(int* a, const int size, const int width, int i);
long long ProductEven(int* a, const int size, int i);
int FirstZero(int* a, const int size, int i);
int LastZero(int* a, int i);
int SumBetween(int* a, const int from, const int to);
void MoveToPosition(int* a, int from, const int to);
void RearrangeNonNegativeFirst(int* a, const int size, int i, int pos);

int main()
{
    srand((unsigned)time(NULL));            // ініціалізація генератора випадкових чисел

    int n;
    do
    {
        cout << "n = ";
        cin >> n;                           // кількість елементів масиву
    } while (n <= 0);

    int* a = new int[n];                    // створення динамічного масиву

    const int Low = -5;
    const int High = 5;

    Create(a, n, Low, High, 0);
    cout << "Array:" << endl;
    Print(a, n, 4, 0);

    // 1.1. добуток елементів з парними номерами
    cout << "Product (even numbers) = " << ProductEven(a, n, 0) << endl;

    // 1.2. сума елементів між першим і останнім нульовими елементами
    int first = FirstZero(a, n, 0);
    int last = LastZero(a, n - 1);
    if (first != -1 && first < last)
        cout << "Sum between first and last zero = " << SumBetween(a, first, last) << endl;
    else
        cout << "Sum between first and last zero: fewer than two zero elements" << endl;

    // 2. перетворення масиву
    RearrangeNonNegativeFirst(a, n, 0, 0);
    cout << "Modified array:" << endl;
    Print(a, n, 4, 0);

    delete[] a;                             // знищення динамічного масиву
    return 0;
}

// Заповнює масив випадковими числами з діапазону [Low, High]
void Create(int* a, const int size, const int Low, const int High, int i)
{
    if (i < size)
    {
        a[i] = Low + rand() % (High - Low + 1);
        Create(a, size, Low, High, i + 1);
    }
}

// Виводить масив в один рядок (кожен елемент - в полі шириною width)
void Print(int* a, const int size, const int width, int i)
{
    if (i < size)
    {
        cout << setw(width) << a[i];
        Print(a, size, width, i + 1);
    }
    else
        cout << endl;
}

// Добуток елементів з парними номерами (нумерація з нуля: 0, 2, 4, ...)
long long ProductEven(int* a, const int size, int i)
{
    if (i < size)
        return a[i] * ProductEven(a, size, i + 2);
    else
        return 1;
}

// Номер першого нульового елемента (або -1, якщо таких немає);
// перегляд від початку масиву
int FirstZero(int* a, const int size, int i)
{
    if (i >= size)
        return -1;
    else if (a[i] == 0)
        return i;
    else
        return FirstZero(a, size, i + 1);
}

// Номер останнього нульового елемента (або -1, якщо таких немає);
// перегляд від кінця масиву: перший виклик з i = size - 1
int LastZero(int* a, int i)
{
    if (i < 0)
        return -1;
    else if (a[i] == 0)
        return i;
    else
        return LastZero(a, i - 1);
}

// Сума елементів, розташованих між елементами з номерами from та to
// (самі елементи a[from] і a[to] у суму не входять)
int SumBetween(int* a, const int from, const int to)
{
    if (from + 1 < to)
        return a[from + 1] + SumBetween(a, from + 1, to);
    else
        return 0;
}

// Переміщує елемент a[from] на позицію to (to <= from):
// послідовно міняє його місцями з лівим сусідом
void MoveToPosition(int* a, int from, const int to)
{
    if (from > to)
    {
        int t = a[from];
        a[from] = a[from - 1];
        a[from - 1] = t;
        MoveToPosition(a, from - 1, to);
    }
}

// Переставляє елементи: спочатку всі невід'ємні (додатні та нулі),
// потім усі від'ємні; відносне розташування елементів зберігається.
// i - номер поточного елемента, pos - позиція для наступного невід'ємного
void RearrangeNonNegativeFirst(int* a, const int size, int i, int pos)
{
    if (i < size)
    {
        if (a[i] >= 0)
        {
            MoveToPosition(a, i, pos);
            RearrangeNonNegativeFirst(a, size, i + 1, pos + 1);
        }
        else
            RearrangeNonNegativeFirst(a, size, i + 1, pos);
    }
}
