#include <string.h>

void foo(char *str) {
  char buffer[12];
  strcpy(buffer, str);
}

int main() {
  char *str = "this is the song that never ends, it goes on and on…";
  foo(str);
  return 1;
}
