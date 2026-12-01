#include <iostream>

int main() {
    int rollNumber;
    double targetScore;

    if (std::cin >> rollNumber >> targetScore) {
        std::cout << "Roll Number: " << rollNumber
                  << " | Target Score: " << targetScore << "%\n";
    }

    return 0;
}
