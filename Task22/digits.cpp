#include <iostream>

int main()
{
    setlocale(LC_ALL "Russian");
    int n;
    std::cout << "Введите число: ";
    std::cin >> n;

    int sum = 0;
    int count = 0;

    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
        count++;
    }

    std::cout << "Сумма цифр: " << sum << std::endl;
    std::cout << "Цифр: " << count << std::endl;

    return 0;
}
