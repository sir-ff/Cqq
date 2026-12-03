#include <iostream>
#include <clocale>
using namespace std;

int total(int a, int b, int c) 
{
    setlocale(LC_ALL, "Russian");
    return a + b + c;
}

int main() 
{
    setlocale(LC_ALL, "Russian");

    cout << "Итог смены: " << total(120, 90, 95) << endl;
    cout << "Итог смены: " << total(300, 300, 300) << endl;

    int s = total(120, 90, 95);
    cout << "Сохранено: " << s << endl;

    return 0;
}
