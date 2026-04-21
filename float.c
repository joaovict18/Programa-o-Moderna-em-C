#include <stdio.h>
#include <limits.h>
#include <stdint.h>
#include <stdlib.h>

int main(void) {

  float f = 40.334309; // 3 * 10**2
  
  long double d = 1;

  printf("O tamanho de f (float) %zu bytes / %zu bits\n", sizeof f, sizeof f * 8); 

  printf("O valor de f: %.20f\n", f);


  return 0;
}
