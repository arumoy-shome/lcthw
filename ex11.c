#include <stdio.h>

int main(int argc, char *argv[]) {
  int numbers[4] = { 1 };
  char name[4] = { 'a' };

  for (int i = 0; i < 4; i++) {
    printf("numbers: %d\n", numbers[i]);
  }

  printf(
    "numbers: %d, %d, %d, %d\n",
    numbers[0],
    numbers[1],
    numbers[2],
    numbers[3]
  );

  // C fills only first pos with 'a' and the rest with 0
  printf(
    "name: %c %d %c %c\n",
    name[0],
    name[1],
    name[2],
    name[3]
  );

  printf("name: %s\n", name);

  for (int i = 0; i < 4; i++) {
    numbers[i] = i;
  }

  for (int i = 0; i < 4; i++) {
    printf("numbers: %d\n", numbers[i]);
  }

  name[0] = 'A';
  name[1] = 'r';
  name[2] = 'u';
  name[3] = '\0';

  for (int i = 0; i < 4; i++) {
    printf("name: %c\n", name[i]);
  }

  printf("name: %s\n", name);

  char *another = "Zed";

  printf("another: %s\n", another);

  printf("another each: %c %c %c\n",
         another[0], another[1], another[2]);

  return 0;
}
