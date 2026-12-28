#include <iostream>

int main()
{
    const int N = 5;
    int rest[N] = {12, 9, 14, 7, 11};
    int sum = 0;

    for (int i = 0; i < N; i++)
    {
        std::cout << "День " << i + 1 << ": " << rest[i] << " ящ" << std::endl;
        sum = sum + rest[i];
    }

    std::cout << "ЗА СМЕНУ: " << sum << " ящ" << std::endl;
    return 0;
}
