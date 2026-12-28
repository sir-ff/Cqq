#include <iostream>

int main()
{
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
    for (int i = 0; i < n; i++)
    {
        std::cout << "Запись " << i + 1 << ": " << rest[i] << " ящ" << std::endl;
        sum = sum + rest[i];
    }
    std::cout << "ИТОГО: " << sum << " ящ" << std::endl;
    return 0;
}
