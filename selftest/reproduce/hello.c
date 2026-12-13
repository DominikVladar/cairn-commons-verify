#include <stdio.h>
int main(void) { long s = 0; for (int i = 1; i <= 999; i++) s += i * (i % 3 == 0); printf("%ld\n", s); return 0; }
