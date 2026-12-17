#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");
    int stock[5] = {};

    for (int i = 0; i < 5; i++)
    {
        std::cout << "Остаток дня: ";
        std::cin >> stock[i];
    }

    for (int i = 0; i < 5; i++)
    {
        std::cout << "День " << (i + 1) << ": " << stock[i] << "\n";
    }
    return 0;
}
