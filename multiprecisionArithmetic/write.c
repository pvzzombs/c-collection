
#include <stdio.h>

#define BIGINT_IMPL
#include "bigInteger.h"

int main() {
  char * out = NULL;
  BigInt a;

  BigInt_init_from_string(&a, "12345");

  out = BigInt_write_string(out, &a);

  printf("Number is %s\n", out);

  free(out);

  BigInt_destroy(&a);
  
  return 0;
}

