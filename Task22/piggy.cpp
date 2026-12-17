#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");
    int target;
    std::cout << "Введите цель: ";
    std::cin >> target;

    if (target < 1)
    {
        std::cout << "Ошибка: цель должна быть не меньше 1" << std::endl;
        return 0;
    }

    int fee;

    do
    {
        std::cout << "Введите взнос: ";
        std::cin >> fee;
        if (fee < 1)
        {
            std::cout << "Взнос должен быть не меньше 1" << std::endl;
        }
    } while (fee < 1);

    int sum = 0;
    int count = 0;

    while (sum < target && count < 50)
    {
        sum += fee;
        count++;
    }

    if (sum < target)
    {
        std::cout << "Цель недостижима: лимит 50 взносов исчерпан" << std::endl;
        std::cout << "Накоплено: " << sum << " руб" << std::endl;
        return 0;
    }

    int overpayment = sum - target;
    std::cout << "Взносов: " << count << std::endl;
    std::cout << "В копилке: " << sum << " руб" << std::endl;
    std::cout << "Переплата: " << overpayment << " руб" << std::endl;
    std::cout << (overpayment == 0 ? "Статус: собрано точно" : "Статус: собрано с запасом") << std::endl;

    for (int i = 0; i < count; i++)
    {
        for (int j = 0; j < fee; j++)
        {
            std::cout << '#';
        }
        std::cout << std::endl;
    }

    return 0;
}