#include <iostream>

int main()
{
    const int SIZE = 5;
    int a[SIZE] = {5, 3, 12, 8, 9};

    int best = a[0];
    int pos = 0;

    for (int i = 1; i < SIZE; i++)
    {
        if (a[i] > best)
        {
            best = a[i];
            pos = i;
        }
    }

    std::cout << "Максимум: " << best << std::endl;
    std::cout << "Позиция: " << pos << std::endl;
    return 0;
}
