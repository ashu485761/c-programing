#include<stdio.h>

int main() {
  char name[] = "Ashutosh Biswal";
  printf("Array: Before modifying: %s\n", name);
  name[9] = 's';
  printf("Array: After modifying: %s\n", name);

  char *nick_name = "Ashutosh Biswal";
  printf("Pointer: Before modifying: %s\n", nick_name);
  nick_name[9] = 's';
  printf("Pointer: After modifying: %s\n", nick_name);
}