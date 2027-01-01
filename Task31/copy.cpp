#include <iostream>

void demo(int& stock, int count) {
    stock -= count;
    std::cout << stock << "\t\t";
}

int main() {
    int boxes = 18;
    std::cout << "Вызов\tВнутри\t\tВ main\n";

    std::cout << "1\t";
    demo(boxes, 4);
    std::cout << boxes << "\n";

    std::cout << "2\t";
    demo(boxes, 4);
    std::cout << boxes << "\n";

    return 0;
}
