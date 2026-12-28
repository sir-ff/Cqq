#include <iostream>

int main()
{
    const int NORM = 10;
    int n;
    int rest[10];

    std::cout << "Сколько записей внести (1-10): ";
    std::cin >> n;

    for (int i = 0; i < n; i++)
    {
        std::cout << "Остаток записи " << i + 1 << ": ";
        std::cin >> rest[i];
    }

    int sum = 0;
    int min_val = rest[0];
    int min_idx = 0;

    for (int i = 0; i < n; i++)
    {
        std::cout << "Запись " << i + 1 << ": " << rest[i] << " ящ" << std::endl;
        sum = sum + rest[i];

        if (rest[i] < min_val)
        {
            min_val = rest[i];
            min_idx = i;
        }
    }

    int order = NORM - min_val;
    if (order < 0)
    {
        order = 0;
    }

    std::cout << "ИТОГО: " << sum << " ящ" << std::endl;
    std::cout << "МИНИМУМ: " << min_val << " ящ (запись " << min_idx + 1 << ")" << std::endl;
    std::cout << "ДОЗАКАЗ: " << order << " ящ" << std::endl;

    return 0;
}
