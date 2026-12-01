#include <cmath>
#include <iostream>

int main() {
    int a, b;

    if (std::cin >> a >> b) {
        int area = a * b;
        int perimeter = 2 * (a + b);
        double diagonal = std::sqrt(static_cast<double>(a) * a + static_cast<double>(b) * b);

        int temp = a;
        a = b;
        b = temp;

        std::cout << "Area: " << area << " | Perimeter: " << perimeter << '\n';
        std::cout << "Diagonal: " << diagonal << '\n';
        std::cout << "After Swap: a = " << a << ", b = " << b << '\n';
    }

    return 0;
}
