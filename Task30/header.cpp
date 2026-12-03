#include <iostream>
#include <clocale>
using namespace std;

void printHeader() 
{
    setlocale(LC_ALL, "Russian");
    cout << "=== Диспетчер склада ===" << endl;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    printHeader();
    cout << "Смена началась" << endl;
    printHeader();

    return 0;
}
