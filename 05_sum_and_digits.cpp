#include <iostream>

int main() {
    long long n;

    if (std::cin >> n) {
        long long totalSum = 0;
        for (long long i = 1; i <= n; ++i) {
            totalSum += i;
        }

        long long temp = (n < 0) ? -n : n;
        int digits = 0;
        long long digitSum = 0;

        if (temp == 0) {
            digits = 1;
            digitSum = 0;
        } else {
            while (temp > 0) {
                digitSum += temp % 10;
                temp /= 10;
                ++digits;
            }
        }

        std::cout << "Sum 1.." << n << ": " << totalSum
                  << " | Digits: " << digits
                  << " | Digit Sum: " << digitSum << '\n';
    }

    return 0;
}
