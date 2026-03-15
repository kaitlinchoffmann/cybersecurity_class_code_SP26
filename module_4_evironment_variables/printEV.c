#include <stdio.h>

extern char** environ;
void main(int argc, char *argv[], char *envp[]) {
// using envp local variable
    int i = 0;
    while (envp[i] != NULL) {
        printf("%s\n", envp[i]);
        i++;
    }

// using environ global variable
   i = 0;
   while(environ[i] != NULL) {
       printf("%s\n", environ[i]);
       i++;
   }
}
