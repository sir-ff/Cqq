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

int firstLow(const int a[], int n, int limit = 5) {
    for (int i = 0; i < n; ++i) {
        if (a[i] < limit) {
            return i;
        }
    }
    return -1;
}

int main() {
    const int n = 4;
    int a[n];
    int customLimit = 0;

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    cin >> customLimit;

    show(a, n);

    cout << countLow(a, n) << '\n';
    cout << countLow(a, n, customLimit) << '\n';

    int index = firstLow(a, n, customLimit);
    if (index != -1) {
        show(a[index]);
    } else {
        cout << "NONE\n";
    }

    return 0;
}
