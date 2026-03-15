#include <stdlib.h>

int main(int argc, char* argv[]) {
   // system("cal");
   execve("/usr/bin/cal", argv, NULL);
}
