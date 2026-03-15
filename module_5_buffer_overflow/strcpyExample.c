#include <string.h>
#include <stdio.h>

void main() {
  char src[40]="Hello World \0 extra string";
  char destination[40];
 
 //copy to destination from src
  strcpy(destination, src);  
  printf("%s\n", destination);
}
