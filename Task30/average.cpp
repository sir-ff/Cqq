#include <iostream>
#include <clocale>
using namespace std;

double average(int a, int b, int c) 
{
    setlocale(LC_ALL, "Russian");
    return (a + b + c) / 3.0;
}

int main() 
{
    setlocale(LC_ALL, "Russian");

    cout << "Средний остаток: " << average(120, 90, 95) << endl;
    cout << "Средний остаток: " << average(300, 300, 300) << endl;

    return 0;
}

