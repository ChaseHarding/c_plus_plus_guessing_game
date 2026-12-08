#include <iostream>
#include <random>

void play_game() {
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<int> dist(1, 100);
  int secret = dist(gen);
  int guess = 0;
  int num_guesses = 0;

  std::cout << "Welcome to the guessing game!\n";
  std::cout << "Enter a number you guess to be correct!: ";

  while (guess != secret) {
    std::cin >> guess;
    num_guesses++;
    if (guess == secret) {
      std::cout << "Correct!\n";
      std::cout << "You got it in " << num_guesses << " tries!\n";
    } else if (guess > secret) {
      std::cout << "Too high. Try a smaller number.\n";
    } else if (guess < secret) {
      std::cout << "Too low. Try a larger number.\n";
    }
  }
}
int main() {
  char answer;

  do {
    play_game();
    std::cout << "Play again?\n";
    std::cin >> answer;
  } while (answer == 'y');

  return 0;
}
