#include <iostream>
#include <windows.h> 
#include <ctime>     
using namespace std;
void main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    const int n = 20; 
    int a[n];     
    srand(time(NULL));
    cout << "Початковий масив: " << endl;
    for (int i = 0; i < n; i++)
    {
        a[i] = rand() % 41 - 20; 
        cout << a[i] << '\t';
    }
    cout << endl << endl;
    int min = a[0];
    int max = a[0];
    int min_i = 0;
    int max_i = 0;
    for (int i = 1; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
            max_i = i;
        }
        if (a[i] < min)
        {
            min = a[i];
            min_i = i;
        }
    }
    int temp = a[max_i];
    a[max_i] = a[min_i];
    a[min_i] = temp;
    cout << "Масив після обміну мінімального (" << min << ") та максимального (" << max << ") елементів:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << '\t';
    }
    cout << endl;
}