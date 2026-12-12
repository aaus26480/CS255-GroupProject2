#include <iostream>
#include <fstream>

int main() {
    std::ifstream file("numbers.txt"); // Make sure numbers.txt exists
    if (!file.is_open()) {
        std::cerr << "Error: Could not open the file." << std::endl;
        return 1;
    }

    double number;
    double sum = 0.0;

    // Extract numbers (works for both integers and decimals)
    while (file >> number) {
        sum += number;
    }

    file.close();

    std::cout << "Sum of all numbers: " << sum << std::endl;

    return 0;
}
