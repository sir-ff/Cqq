#include <iostream>

int main() {
    const int DAYS = 7;
    const int NORM = 300;
    int load[DAYS] = {320, 410, 270, 380, 300, 350, 280};

    int total = 0;
    int below = 0;

    for (int i = 0; i < DAYS; ++i) {
        total += load[i];
        
        if (load[i] < NORM) {
            below++;
        }
    }

    double average = static_cast<double>(total) / DAYS;

    std::cout << "Средняя загрузка: " << average << std::endl;
    std::cout << "Дней ниже нормы: " << below << std::endl;

    for (int i = 0; i < DAYS; ++i) {
        if (load[i] < NORM) {
            std::cout << "  День " << (i + 1) << ": " << load[i] << std::endl;
        }
    }

    return 0;
}
