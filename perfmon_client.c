#include "perfmon.h"
#include <stdio.h>

int main(void) {
  unsigned long long cc1 = pmccntr_get();
  unsigned long long cc2 = pmccntr_get();

  printf("Clock Cycle 1: %llu\n", cc1);
  printf("Clock Cycle 2: %llu\n", cc2);
  printf("Function call delta: %llu\n", cc2 - cc1);
}
