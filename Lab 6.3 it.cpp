#include <iostream>
#include <string>
using namespace std;

void Sort(int* a, const int size);
template <typename T>
void Sort(T* a, const int size);

int main()
{
    const int n = 10;

    int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    Sort(a, n);
    cout << "Sort(a, n) = ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;

    int a2[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    Sort<int>(a2, n);
    cout << "Sort<int>(a, n) = ";
    for (int i = 0; i < n; i++)
        cout << a2[i] << " ";
    cout << endl;

    double b[n] = { 1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.0 };
    Sort<double>(b, n);
    cout << "Sort<double>(a, n) = ";
    for (int i = 0; i < n; i++)
        cout << b[i] << " ";
    cout << endl;

    string c[n] = { "1 ", "2 ", "3 ", "4 ", "5 ", "6 ", "7 ", "8 ", "9 ", "10 " };
    Sort<string>(c, n);
    cout << "Sort<string>(a, n) = ";
    for (int i = 0; i < n; i++)
        cout << c[i];
    cout << endl;

    return 0;
}

void Sort(int* a, const int size)
{
    for (int i = 0; i < size - 1; i++)
        for (int j = 0; j < size - i - 1; j++)
            if (a[j] < a[j + 1]) // незростання
                swap(a[j], a[j + 1]);
}

template <typename T>
void Sort(T* a, const int size)
{
    for (int i = 0; i < size - 1; i++)
        for (int j = 0; j < size - i - 1; j++)
            if (a[j] < a[j + 1]) // незростання
                swap(a[j], a[j + 1]);
}
