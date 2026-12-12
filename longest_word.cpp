#include <iostream>
#include <fstream>
#include <string>

int main() {
    std::ifstream file("input.txt"); // Make sure input.txt exists in the same directory
    if (!file.is_open()) {
        std::cerr << "Error: Could not open the file." << std::endl;
        return 1;
    }

    std::string word;
    std::string longestWord = "";

    // Read word by word separated by whitespace
    while (file >> word) {
        if (word.length() > longestWord.length()) {
            longestWord = word;
        }
    }

    file.close();

    if (!longestWord.empty()) {
        std::cout << "Longest word: " << longestWord << std::endl;
    } else {
        std::cout << "The file is empty." << std::endl;
    }

    return 0;
}