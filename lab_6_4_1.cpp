// Лабораторна робота № 6.4 (ітераційний спосіб)
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <time.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High);
void Print(int* a, const int size, const int width);
long long ProductEven(int* a, const int size);
int FirstZero(int* a, const int size);
int LastZero(int* a, const int size);
int SumBetween(int* a, const int from, const int to);
void MoveToPosition(int* a, const int from, const int to);
void RearrangeNonNegativeFirst(int* a, const int size);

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

    Create(a, n, Low, High);
    cout << "Array:" << endl;
    Print(a, n, 4);

    // 1.1. добуток елементів з парними номерами
    cout << "Product (even numbers) = " << ProductEven(a, n) << endl;

    // 1.2. сума елементів між першим і останнім нульовими елементами
    int first = FirstZero(a, n);
    int last = LastZero(a, n);
    if (first != -1 && first < last)
        cout << "Sum between first and last zero = " << SumBetween(a, first, last) << endl;
    else
        cout << "Sum between first and last zero: fewer than two zero elements" << endl;

    // 2. перетворення масиву
    RearrangeNonNegativeFirst(a, n);
    cout << "Modified array:" << endl;
    Print(a, n, 4);

    delete[] a;                             // знищення динамічного масиву
    return 0;
}

// Заповнює масив випадковими числами з діапазону [Low, High]
void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + rand() % (High - Low + 1);
}

// Виводить масив в один рядок (кожен елемент - в полі шириною width)
void Print(int* a, const int size, const int width)
{
    for (int i = 0; i < size; i++)
        cout << setw(width) << a[i];
    cout << endl;
}

// Добуток елементів з парними номерами (нумерація з нуля: 0, 2, 4, ...)
long long ProductEven(int* a, const int size)
{
    long long p = 1;
    for (int i = 0; i < size; i += 2)
        p *= a[i];
    return p;
}

// Номер першого нульового елемента (або -1, якщо таких немає)
int FirstZero(int* a, const int size)
{
    for (int i = 0; i < size; i++)
        if (a[i] == 0)
            return i;
    return -1;
}

// Номер останнього нульового елемента (або -1, якщо таких немає)
int LastZero(int* a, const int size)
{
    for (int i = size - 1; i >= 0; i--)
        if (a[i] == 0)
            return i;
    return -1;
}

// Сума елементів, розташованих між елементами з номерами from та to
// (самі елементи a[from] і a[to] у суму не входять)
int SumBetween(int* a, const int from, const int to)
{
    int s = 0;
    for (int i = from + 1; i < to; i++)
        s += a[i];
    return s;
}

// Переміщує елемент a[from] на позицію to (to <= from),
// зсуваючи елементи a[to..from-1] на одну позицію вправо
void MoveToPosition(int* a, const int from, const int to)
{
    int x = a[from];
    for (int j = from; j > to; j--)
        a[j] = a[j - 1];
    a[to] = x;
}

// Переставляє елементи: спочатку всі невід'ємні (додатні та нулі),
// потім усі від'ємні; відносне розташування елементів зберігається
void RearrangeNonNegativeFirst(int* a, const int size)
{
    int pos = 0;                            // позиція для наступного невід'ємного елемента
    for (int i = 0; i < size; i++)
        if (a[i] >= 0)
        {
            MoveToPosition(a, i, pos);
            pos++;
        }
}
