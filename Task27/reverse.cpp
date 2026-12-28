#include <iostream>

int main()
{
    const int N = 7;
    int stock[N] = {120, 90, 95, 60, 40, 75, 110};

    std::cout << "До реверса:" << std::endl;
    for (int i = 0; i < N; i++)
    {
        std::cout << "День " << i + 1 << ": " << stock[i] << std::endl;
    }

    int left = 0;
    int right = N - 1;

    while (left < right)
    {
        int temp = stock[left];
        stock[left] = stock[right];
        stock[right] = temp;

        left++;
        right--;
    }

    std::cout << std::endl << "После реверса:" << std::endl;
    for (int i = 0; i < N; i++)
    {
        std::cout << "День " << i + 1 << ": " << stock[i] << std::endl;
    }

    return 0;
}
