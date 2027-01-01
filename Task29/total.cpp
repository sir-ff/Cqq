#include <iostream>

int main()
{
    const int SIZE = 6;
    int a[SIZE] = {12, 5, 8, 20, 7, 4};

    int sum = 0;

    for (int i = 0; i < SIZE; i++)
    {
        sum += a[i];
    }

    std::cout << "Сумма элементов: " << sum << std::endl;
    return 0;
}
