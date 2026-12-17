#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "Russian");
    std::cout << "~~~ Терминал ТЕРПЕНИЯ ~~~" << std::endl;

    int total = 0;    // выручка с бедолаг
    int sold = 0;    // продано мест для бедолаг
    bool work = true; // смену продолжаем терпила


    const int PIN = 6767;
    bool entered = false;

    for (int attempt = 1; attempt <= 3; attempt += 1)
    {
        std::cout << "ПИН-код(ЭТО ИЗ СМЕЖАРИКОВ ТИПО?) попытка " << attempt << " из 3: ";
        int pin;
        std::cin >> pin;

        if (pin == PIN)
        {
            entered = true;
            break;
        }
        std::cout << "Неверно. НУ ТЫ ПАРАЗИТ" << std::endl;
    }

    if (!entered)
    {
        std::cout << "Попытки кончились. Касса заблокирована. ТЫ ИДИОТ ПАРОЛЬ ЗАБЫЛ ЧТО ЛИ?" << std::endl;
        return 0;
    }
    std::cout << "Доступ открыт. Начинаем смену. МОЛОДЕС ПОМНИТЬ ПАРОЛ!" << std::endl;

    do
    {
        std::cout << std::endl;
        std::cout << "1 - продажа билета для бедолаг" << std::endl;
        std::cout << "2 - продано мест для бедолаг" << std::endl;
        std::cout << "3 - итоги сеанса, можно, а зачем?" << std::endl;
        std::cout << "0 - выход, ЗАЧЕМ?" << std::endl;
        std::cout << "КРУТЫЕ МАЙНКРАФТЕРЫ C# ";
        std::cout << "черкани число сюды ->: ";

        int cmd;
        std::cin >> cmd;

        int price = 0;

        switch (cmd)
        {
        case 1:
            int kind;

            do
            {
                std::cout << "Типы билета: \n1 - утренний, ДЛЯ ДУРОЧКОВ 200 лаве, ";
                std::cout << "             \n2 - дневной, НУ ТУТ НОРМ 350 лаве,         \n3 - вечерний, ДЛЯ ПАРАЗИТОВ :) 450 лаве: ";
                std::cin >> kind;
            }

            while (kind < 1 || kind > 3);

            if (kind == 1) price = 200;
            if (kind == 2) price = 350;
            if (kind == 3) price = 450;

            total = total + price;
            sold = sold + 1;

            std::cout << "Место для бедолаг продано: " << price << " руб." << std::endl;

            break;

        case 2:
            for (int row = 1; row <= 5; row = row + 1)
            {
                std::cout << "Ряд " << row << ": ";
                for (int seat = 1; seat <= 8; seat = seat + 1)
                {
                    std::cout << "О ";
                }
                std::cout << std::endl;
            }

            break;
        case 3:
            std::cout << "Продано для бедолаг мест: " << sold << ", выручка с бедолаг: " << total << " руб." << std::endl;
            break;
        case 0:
            work = false;
            break;
        default:
            std::cout << "Нет такой команды ГАМО***" << std::endl;
            break;
        }
    }

    while (work);

    std::cout << "Смена закрыта. До встречи! ТЕРПИЛОЙД" << std::endl;
    return 0;
}