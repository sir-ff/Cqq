#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");
    const int DAYS = 7;
    int stock[DAYS] = {};

    for (int i = 0; i < DAYS; i++)
    {
        std::cin >> stock[i];
    }

    std::cout << "Журнал остатков\n";
    int sum = 0;

    for (int i = 0; i < DAYS; i++)
    {
        std::cout << "День " << (i + 1) << ": " << stock[i] << "\n";
        sum += stock[i];
    }

    std::cout << "Всего: " << sum << "\n";
    return 0;
}
