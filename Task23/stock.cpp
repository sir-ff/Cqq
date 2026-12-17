#include <iostream>

int main()
{
    setlocale(LC_ALL, "Russian");
    int stock[5] = {120, 90, 95, 60, 40};

    stock[2] = 58;

    std::cout << "День 1: " << stock[0] << "\n";
    std::cout << "День 3: " << stock[2] << "\n";
    std::cout << "День 5: " << stock[4] << "\n";
    return 0;
}
