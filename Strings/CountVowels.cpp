#include <iostream>
#include <string>
#include <cctype> // Needed for std::tolower

int main() {
    std::string str;
    int vowelCount = 0;

    // Prompt the user for input
    std::cout << "Enter a string: ";
    std::getline(std::cin, str); // Reads the full line, including spaces

    // Loop through each character in the string
    for (char ch : str) {
        // Convert the character to lowercase to simplify the check
        char lowerCh = std::tolower(ch);

        // Check if the lowercase character is a vowel
        if (lowerCh == 'a' || lowerCh == 'e' || lowerCh == 'i' || lowerCh == 'o' || lowerCh == 'u') {
            vowelCount++;
        }
    }

    // Output the final count
    std::cout << "Number of vowels: " << vowelCount << std::endl;

    return 0;
}
