#include "game.h"
#include <stdio.h>
#include <stdlib.h>
int main() {
  printf("Let's play Rock Paper Scissors!!\n");
  while (1) {
    printf("Rock(r)/Paper(p)/Scissor(s)>>> ");
    char you;
    if (scanf(" %c", &you) != 1)
      break;
    if (you == 'q' || you == 'Q')
      break;
    char computer_choice = rand_choice();
    int result = game(you, computer_choice);
    if (result == 2) {
      printf("Invalid Choice! Choose between Rock(r), Paper(p) or "
             "Scissor(s)...\n");
      continue;
    }
    printf("Computer: %s\n", get_choice_name(computer_choice));
    if (result == -1) {
      printf("You Lose.\n");
    } else if (result == 0) {
      printf("It's a draw.\n");
    } else {
      printf("You win!\n");
    }
  }
  return EXIT_SUCCESS;
}
