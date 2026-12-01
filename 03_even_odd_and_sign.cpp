#include <iostream>
#include <string>

int main() {
    int n;

    if (std::cin >> n) {
        std::string sign;
        if (n > 0) {
            sign = "Positive";
        } else if (n < 0) {
            sign = "Negative";
        } else {
            sign = "Zero";
        }

        std::string parity = (n % 2 == 0) ? "Even" : "Odd";

        std::cout << "Sign: " << sign << " | Parity: " << parity << '\n';
    }

    return 0;
}
