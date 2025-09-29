#include <iostream>
#include "plant.h"

int main() {
    std::cout << "=== Plant Growth Calculator ===" << std::endl;

    int UpSpeed, DownSpeed, desiredHeight;

    std::cout << "Enter daily growth speed (UpSpeed): ";
    std::cin >> UpSpeed;

    std::cout << "Enter nightly decrease speed (DownSpeed): ";
    std::cin >> DownSpeed;

    std::cout << "Enter desired height: ";
    std::cin >> desiredHeight;

    if (UpSpeed <= 0 || DownSpeed < 0) {
        std::cout << "Error: Growth speed must be positive!" << std::endl;
        return 1;
    }

    int day = growingDay(UpSpeed, DownSpeed, desiredHeight);

    if (day == -1) {
        std::cout << "The plant will never reach the desired height with these parameters." << std::endl;
    } else if (day == 0) {
        std::cout << "The plant has already reached the desired height (0 meters)." << std::endl;
    } else {
        std::cout << "The plant will reach " << desiredHeight
                  << " meters on day " << day << "." << std::endl;
    }

    return 0;
}
