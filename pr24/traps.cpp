#include <iostream>

int main()
{
    const int N = 5;
    int rest[N] = {12, 9, 14, 7, 11};

    std::cout << "1) ";
    for (int i = 0; i < N; i++)
    {
        std::cout << rest[0] << " ";
    }
    std::cout << std::endl;

    int plan[N];
    for (int i = 0; i < N; i++)
    {
        plan[i] = i * 10;
    }
    std::cout << "2) ";
    for (int i = 0; i < N; i++)
    {
        std::cout << plan[i] << " ";
    }
    std::cout << std::endl;

    int sum = 0;
    for (int i = 0; i < N; i++)
    {
        sum = rest[i];
    }
    std::cout << "3) " << sum << std::endl;

    std::cout << "4) ";
    for (int k = 0; k < N; k++)
    {
        std::cout << rest[k] << " ";
        k++;
    }
    std::cout << std::endl;
    return 0;
}
