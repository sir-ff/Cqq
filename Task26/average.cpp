#include <iostream>

int main() {
    const int DAYS = 7;
    int load[DAYS] = {320, 410, 270, 380, 300, 350, 280};

    int total = 0;
    for (int i = 0; i < DAYS; ++i) {
        total += load[i];
    }

    double average = static_cast<double>(total) / DAYS;

    std::cout << "Средняя загрузка: " << average << std::endl;

    return 0;
}
