#include <iostream>

int main()
{
    const int MAX_DRONES = 12;
    
    std::cin >> n;
    if (n < 1 || n > MAX_DRONES)
    {
        std::cout << "Ошибка: в зоне от 1 до 12 дронов" << std::endl;
        return 0;
    }

    int h[MAX_DRONES];

    for (int i = 0; i < n; i++)
    {
        do
        {
            std::cin >> h[i];
            if (h[i] < 0 || h[i] > 500)
            {
                std::cout << "Высота должна быть от 0 до 500" << std::endl;
            }
        } while (h[i] < 0 || h[i] > 500);
    }

    int best = h[0];
    int worst = h[0];
    for (int i = 1; i < n; i++)
    {
        if (h[i] > best)
        {
            best = h[i];
        }
        if (h[i] < worst)
        {
            worst = h[i];
        }
    }
    std::cout << "Пик: " << best << " м" << std::endl;
    std::cout << "Провал: " << worst << " м" << std::endl;

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += h[i];
    }
    int avg = sum / n;
    std::cout << "Средняя: " << avg << " м" << std::endl;

    int aboveAvg = 0;
    for (int i = 0; i < n; i++)
    {
        if (h[i] > avg)
        {
            aboveAvg++;
        }
    }
    std::cout << "Выше средней: " << aboveAvg << std::endl;

    bool printed = false;
    for (int i = 0; i < n; i++)
    {
        if (h[i] > 400)
        {
            if (!printed)
            {
                std::cout << "Нарушители:";
                printed = true;
            }
            std::cout << " " << i;
        }
    }
    if (!printed)
    {
        std::cout << "Нарушителей нет";
    }
    std::cout << std::endl;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (h[j] < h[j + 1])
            {
                int temp = h[j];
                h[j] = h[j + 1];
                h[j + 1] = temp;
            }
        }
    }

    std::cout << "Очередь на снижение:";
    for (int i = 0; i < n; i++)
    {
        std::cout << " " << h[i];
    }
    std::cout << std::endl;

    return 0;
}
