#include <stdio.h>
#include <math.h>

int main(void) {
  int incr = 20;
  int current_fh = 0;

  for (int i = current_fh; i < 16; ++i) {
    printf("%d %.1f\n", current_fh, (5.0/9.0)*(current_fh - 32));
    current_fh += incr;
  }
}
