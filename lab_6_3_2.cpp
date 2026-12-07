// Лабораторна робота № 6.3 (рекурсивний спосіб)
// Варіант 23: функція, яка обчислює суму квадратів елементів масиву чисел

#include <iostream>
#include <iomanip>

using namespace std;

// ---- звичайні рекурсивні функції (масив цілих чисел) ----
void Print(int* a, const int size, const int width, int i);
int SumSquares(int* a, const int size, int i);

// ---- шаблони рекурсивних функцій (масив довільного числового типу T) ----
template <typename T>
void Print(T* a, const int size, const int width, int i);

template <typename T>
T SumSquares(T* a, const int size, int i);

int main()
{
    cout << fixed << setprecision(2);       // формат виведення дійсних чисел

    const int n = 10;                       // кількість елементів масивів

    // 1) звичайні функції: масив цілих чисел
    int a[n] = { 2, -3, 5, 0, -1, 4, -6, 7, 1, -2 };
    Print(a, n, 6, 0);
    int s1 = SumSquares(a, n, 0);
    cout << "SumSquares(a, n)         = " << s1 << endl;

    // 2) шаблони функцій: той самий масив цілих чисел
    Print<int>(a, n, 6, 0);
    int s2 = SumSquares<int>(a, n, 0);
    cout << "SumSquares<int>(a, n)    = " << s2 << endl;

    // 3) шаблони функцій: масив дійсних чисел
    double b[n] = { 1.5, -2.5, 0.5, 3.0, -1.0, 2.0, -0.5, 4.5, 1.0, -3.5 };
    Print<double>(b, n, 8, 0);
    double s3 = SumSquares<double>(b, n, 0);
    cout << "SumSquares<double>(b, n) = " << s3 << endl;

    return 0;
}

// Виводить масив цілих чисел в один рядок (кожен елемент - в полі шириною width)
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

// Обчислює суму квадратів елементів масиву цілих чисел
int SumSquares(int* a, const int size, int i)
{
    if (i < size)
        return a[i] * a[i] + SumSquares(a, size, i + 1);
    else
        return 0;
}

// Виводить масив довільного типу T в один рядок
template <typename T>
void Print(T* a, const int size, const int width, int i)
{
    if (i < size)
    {
        cout << setw(width) << a[i];
        Print<T>(a, size, width, i + 1);
    }
    else
        cout << endl;
}

// Обчислює суму квадратів елементів масиву довільного числового типу T
template <typename T>
T SumSquares(T* a, const int size, int i)
{
    if (i < size)
        return a[i] * a[i] + SumSquares<T>(a, size, i + 1);
    else
        return T();                         // нульове значення типу T
}
