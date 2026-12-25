// Задача 1. Одновимірний масив з 12 цілих чисел. Упорядкувати його за зростанням і за спаданням.
#include <iostream>
#include <iomanip>   // setw
#include <cstdlib>   // rand, srand
#include <ctime>     // time
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;

const int M = 12;   // кількість елементів масиву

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
    int a[M];

    // Заповнюємо масив випадковими числами від -50 до 49
    for (int i = 0; i < M; i++)
        a[i] = rand() % 100 - 50;

    cout << "Початковий масив:" << endl;
    print(a, M);

    // Сортування за зростанням (метод «бульбашки»):
    // порівнюємо сусідні елементи і міняємо їх, якщо лівий більший за правий
    for (int i = 0; i < M - 1; i++)
        for (int j = 0; j < M - 1 - i; j++)
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
    cout << "За зростанням:" << endl;
    print(a, M);

    // Сортування за спаданням: той самий алгоритм, але знак порівняння протилежний
    for (int i = 0; i < M - 1; i++)
        for (int j = 0; j < M - 1 - i; j++)
            if (a[j] < a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
    cout << "За спаданням:" << endl;
    print(a, M);

    return 0;
}
