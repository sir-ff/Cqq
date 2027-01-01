#include <iostream>

int preview(int stock, int count) {
    if (count > 0 && count <= stock) {
        return stock - count;
    }
    return -1;
}

bool issue(int& stock, int count) {
    int rest = preview(stock, count);
    if (rest < 0) {
        return false;
    }
    stock = rest;
    return true;
}

int main() {
    int stock = 18;
    int requests[] = {4, 18, 19, 0, -3};

    std::cout << "Проверка preview:\n";
    for (int req : requests) {
        int res = preview(stock, req);
        std::cout << res << " " << stock << "\n";
    }

    std::cout << "\nПроверка issue:\n";
    for (int req : requests) {
        int test_stock = 18;
        bool ok = issue(test_stock, req);
        std::cout << "Запрос " << req << ": " << (ok ? "OK" : "NO") << ", остаток: " << test_stock << "\n";
    }

    return 0;
}
