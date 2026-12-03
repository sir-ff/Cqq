#include <iostream>
#include <clocale>
using namespace std;

void showStock(int day, int boxes) 
{
    setlocale(LC_ALL, "Russian");
    cout << "День " << day << ": " << boxes << endl;
}

int main() 
{
    setlocale(LC_ALL, "Russian");

    showStock(1, 120);
    showStock(2, 90);
    showStock(3, 95);
    showStock(5, 40);

    cout << "--- Эксперимент с копией ---" << endl;
    int rest = 120;
    showStock(1, rest);
    rest = 999;
    showStock(1, rest);

    return 0;
}

