#include <iostream>

using namespace std;

void show(int value) {
    cout << "Stock " << value << '\n';
}

void show(const int a[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << (i + 1) << ' ' << a[i] << '\n';
    }
}

int countLow(const int a[], int n, int limit = 5) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] < limit) {
            ++count;
        }
    }
    return count;
}

int countLow(const int a[], int n) {
    return countLow(a, n, 5);
}

int main() {
    int a[] = {0, 4, 5, 8};
    int n = 4;
    cout << countLow(a, n) << '\n';
    return 0;
}
