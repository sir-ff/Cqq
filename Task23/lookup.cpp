#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");
    int stock[7] = {120, 90, 95, 60, 40, 75, 110};
    int d;

    while (true)
    {
        std::cout << "Номер дня (1-7, 0 — конец): ";
        std::cin >> d;

        if (d == 0)
        {
            std::cout << "Смена окончена\n";
            break;
        }

        if (d >= 1 && d <= 7)
        {
            std::cout << "Остаток: " << stock[d - 1] << "\n";
        }

	else
        {
            std::cout << "Нет такого дня\n";
        }
    }
    return 0;
}
