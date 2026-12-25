// Задача 2. Замінити нулями всі від'ємні елементи масиву,
// які стоять перед його першим максимальним елементом.
#include <iostream>
#include <iomanip>   // setw
#include <cstdlib>   // rand, srand
#include <ctime>     // time
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

const int N = 12;   // кількість елементів масиву

void print(const int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << setw(4) << a[i];
    cout << endl;
}

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);   // українські літери в консолі Windows
#endif
    srand(time(NULL));
    int a[N];

    // Заповнюємо масив випадковими числами від -50 до 49
    for (int i = 0; i < N; i++)
        a[i] = rand() % 100 - 50;

    cout << "Початковий масив:" << endl;
    print(a, N);

    // Шукаємо індекс ПЕРШОГО максимального елемента.
    // Знак ">" (а не ">=") гарантує, що при однакових максимумах залишиться перший.
    int iMax = 0;
    for (int i = 1; i < N; i++)
        if (a[i] > a[iMax])
            iMax = i;
    cout << "Перший максимальний елемент: " << a[iMax] << " (номер " << iMax + 1 << ")" << endl;

    // Замінюємо нулями від'ємні елементи, що стоять ДО максимального
    for (int i = 0; i < iMax; i++)
        if (a[i] < 0)
            a[i] = 0;

    cout << "Результат:" << endl;
    print(a, N);
    return 0;
}
