// Лабораторна робота № 6.3 (ітераційний спосіб)
// Варіант 23: функція, яка обчислює суму квадратів елементів масиву чисел

#include <iostream>
#include <iomanip>

using namespace std;

// ---- звичайні функції (масив цілих чисел) ----
void Print(int* a, const int size, const int width);
int SumSquares(int* a, const int size);

// ---- шаблони функцій (масив довільного числового типу T) ----
template <typename T>
void Print(T* a, const int size, const int width);

template <typename T>
T SumSquares(T* a, const int size);

int main()
{
    cout << fixed << setprecision(2);       // формат виведення дійсних чисел

    const int n = 10;                       // кількість елементів масивів

    // 1) звичайні функції: масив цілих чисел
    int a[n] = { 2, -3, 5, 0, -1, 4, -6, 7, 1, -2 };
    Print(a, n, 6);
    int s1 = SumSquares(a, n);
    cout << "SumSquares(a, n)         = " << s1 << endl;

    // 2) шаблони функцій: той самий масив цілих чисел
    Print<int>(a, n, 6);
    int s2 = SumSquares<int>(a, n);
    cout << "SumSquares<int>(a, n)    = " << s2 << endl;

    // 3) шаблони функцій: масив дійсних чисел
    double b[n] = { 1.5, -2.5, 0.5, 3.0, -1.0, 2.0, -0.5, 4.5, 1.0, -3.5 };
    Print<double>(b, n, 8);
    double s3 = SumSquares<double>(b, n);
    cout << "SumSquares<double>(b, n) = " << s3 << endl;

    return 0;
}

// Виводить масив цілих чисел в один рядок (кожен елемент - в полі шириною width)
void Print(int* a, const int size, const int width)
{
    for (int i = 0; i < size; i++)
        cout << setw(width) << a[i];
    cout << endl;
}

// Обчислює суму квадратів елементів масиву цілих чисел
int SumSquares(int* a, const int size)
{
    int s = 0;
    for (int i = 0; i < size; i++)
        s += a[i] * a[i];
    return s;
}

// Виводить масив довільного типу T в один рядок
template <typename T>
void Print(T* a, const int size, const int width)
{
    for (int i = 0; i < size; i++)
        cout << setw(width) << a[i];
    cout << endl;
}

// Обчислює суму квадратів елементів масиву довільного числового типу T
template <typename T>
T SumSquares(T* a, const int size)
{
    T s = T();                              // нульове значення типу T
    for (int i = 0; i < size; i++)
        s += a[i] * a[i];
    return s;
}
