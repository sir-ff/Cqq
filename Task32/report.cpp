#include <iostream>

int total(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return sum;
}

double average(const int arr[], int n) {
    return static_cast<double>(total(arr, n)) / n;
}

int firstLow(const int arr[], int n, int threshold) {
    for (int i = 0; i < n; ++i) {
        if (arr[i] < threshold) {
            return i;
        }
    }
    return -1;
}

int countLow(const int arr[], int n, int threshold) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] < threshold) {
            ++count;
        }
    }
    return count;
}

void printReport(const int arr[], int n, int threshold) {
    if (n == 0) {
        std::cout << "EMPTY\n";
        return;
    }

    std::cout << "Сумма: " << total(arr, n) << "\n";
    std::cout << "Среднее: " << average(arr, n) << "\n";

    int idx = firstLow(arr, n, threshold);
    if (idx >= 0) {
        std::cout << "Первый день ниже порога: день " << (idx + 1) 
                  << ", остаток " << arr[idx] << "\n";
    } else {
        std::cout << "Первый день ниже порога: NONE\n";
    }

    std::cout << "Всего дней ниже порога: " << countLow(arr, n, threshold) << "\n";
}

int main() {
    const int MAX_SIZE = 7;
    const int THRESHOLD = 5;
    int stock[MAX_SIZE];

    int n;
    if (!(std::cin >> n) || n < 0 || n > MAX_SIZE) {
        std::cout << "SIZE ERROR\n";
        return 0;
    }

    for (int i = 0; i < n; ++i) {
        std::cin >> stock[i];
        if (stock[i] < 0 || stock[i] > 10000) {
            std::cout << "VALUE ERROR\n";
            return 0;
        }
    }

    printReport(stock, n, THRESHOLD);

    std::cout << "\nТест неполной длины\n";
    int testArr[MAX_SIZE] = {8, 6, 9, 1, 1, 1, 1};
    
    std::cout << "При длине 3:\n";
    printReport(testArr, 3, THRESHOLD);
    
    std::cout << "\nПри длине 7:\n";
    printReport(testArr, 7, THRESHOLD);

    return 0;
}
