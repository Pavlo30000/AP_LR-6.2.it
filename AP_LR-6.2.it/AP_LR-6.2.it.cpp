// Lab_06.1.cpp
// Качинський Павло
// Лабораторна робота № 6.1
// Пошук елементів одновимірного масиву ітераційним та рекурсивним способом
// Варіант: 9

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>

using namespace std;


int sum_correct_numbers(vector<int> a)
{
    int _sum = 0;

    for (int i = 0; i < a.size(); i++)
    {
        if (i % 2 == 0)
            _sum += a[i];
    }

    return _sum;
}

int main()
{
    srand(static_cast<unsigned int>(time(0)));

    int min = -25;
    int max = 80;
    vector<int> a;
    int n;

    cout << "n: "; cin >> n; cout << endl;

    while (a.size() < n)
    {
        int x = min + (rand() % (max - min + 1));

        a.push_back(x);
        cout << x << ", ";
    }
    cout << endl;

    int _sum = 0;
    int _count = 0;

    _sum = sum_correct_numbers(a);

    cout << endl;
    cout << "sum: " << _sum << endl;
    cout << endl;

    return 0;
}