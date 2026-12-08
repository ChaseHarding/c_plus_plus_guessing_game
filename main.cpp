#include <iostream>

int main() {
  int secret = 42;
  int guess = 0;

  std::cout << "Welcome to the guessing game!\n";
  std::cout << "Enter a number you guess to be correct!: ";

  while (guess != secret) {
    std::cin >> guess;
    if (guess == secret) {
      std::cout << "Correct!\n";
    } else if (guess > secret) {
      std::cout << "Too high. Try a smaller number.\n";
    } else if (guess < secret) {
      std::cout << "Too low. Try a larger number.\n";
    }
  }

  return 0;
}