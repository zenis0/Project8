#include <iostream>
#include <Windows.h>


// проверка високосный ли год
bool vis(int y)
{
    if ((y % 4 == 0 && y % 100 != 0) || (y % 400 == 0))
    {
        return true;
    }
    return false;
}

// переводим дату в дни
int dni(int d, int m, int y)
{
    int sum = 0;

    for (int i = 1; i < y; i++)
    {
        if (vis(i)) sum += 366;
        else sum += 365;
    }

    int mes[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (vis(y))
    {
        mes[1] = 29;
    }

    for (int i = 0; i < m - 1; i++)
    {
        sum += mes[i];
    }

    sum += d;
    return sum;
}

// разница между датами (6 параметров)
int razn(int d1, int m1, int y1, int d2, int m2, int y2)
{
    int a = dni(d1, m1, y1);
    int b = dni(d2, m2, y2);

    int res = b - a;
    if (res < 0)
    {
        res = -res;
    }

    return res;
}

// среднее арифметическое
double sred(int a[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += a[i];
    }
    return (double)sum / n;
}

// считаем плюсы, минусы и нули
void sch(int a[], int n)
{
    int p = 0;
    int m = 0;
    int z = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0) p++;
        else if (a[i] < 0) m++;
        else z++;
    }

    std::cout << "Положительных: " << p << "\n";
    std::cout << "Отрицательных: " << m << "\n";
    std::cout << "Нулевых: " << z << "\n";
}


int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int v;

    while (true)
    {
        std::cout << "\nВыберите задание (1-3) или 0 для выхода: ";
        std::cin >> v;

        if (v == 0)
        {
            break;
        }
        //задание 1
        else if (v == 1)
        {
            int d1, m1, y1;
            int d2, m2, y2;

            std::cout << "Введите первую дату (день месяц год): ";
            std::cin >> d1 >> m1 >> y1;

            std::cout << "Введите вторую дату (день месяц год): ";
            std::cin >> d2 >> m2 >> y2;

            std::cout << "Разность в днях: " << razn(d1, m1, y1, d2, m2, y2) << "\n";
        }
        //задание 2
        else if (v == 2)
        {
            int a[5];

            std::cout << "Введите 5 чисел: ";
            for (int i = 0; i < 5; i++)
            {
                std::cin >> a[i];
            }

            std::cout << "Среднее: " << sred(a, 5) << "\n";
        }
        //задание 3
        else if (v == 3)
        {
            int a[6];

            std::cout << "Введите 6 чисел: ";
            for (int i = 0; i < 6; i++)
            {
                std::cin >> a[i];
            }

            sch(a, 6);
        }
        else
        {
            std::cout << "Нет такого задания!\n";
        }
    }

    return 0;
}
