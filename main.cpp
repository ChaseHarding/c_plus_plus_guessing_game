#include <iostream>

int main() {
    int secret = 42;
    int guess;

    std::cout << "Welcome to the guessing game!\n";
    std::cout << "Enter a number you guess to be correct!: ";

    std::cin >> guess;

    if (guess == secret) {
        std::cout << "Correct!\n";
    } else {
        std::cout << "Try again.\n";
    }

    return 0;
}