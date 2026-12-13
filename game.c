#include "game.h"
#include <stdlib.h>
int game(char person, char computer) {
  if (person != 'r' && person != 'p' && person != 's')
    return 2;
  if (person == computer)
    return 0;
  if ((person == 'r' && computer == 'p') ||
      (person == 'p' && computer == 's') ||
      (person == 's' && computer == 'r')) {
    return -1;
  }
  return 1;
}

char rand_choice() {
  int r = rand();
  int falls = r % 3;
  if (falls == 0)
    return 'r';
  else if (falls == 1)
    return 'p';
  else
    return 's';
}

const char *get_choice_name(char choice) {
  if (choice == 'r')
    return "Rock";
  if (choice == 'p')
    return "Paper";
  return "Scissors";
}
