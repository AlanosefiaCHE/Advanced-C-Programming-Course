#include <stdio.h>
#include <setjmp.h>
#include <stdbool.h>

jmp_buf buf;

void error_recovery() {
    printf("detected an undrecoverable error\n");
    longjmp(buf, 1); // zet buf op true
}

int main(int argc, char **argv)
{
	while (true) {
      if (setjmp(buf)) { // de setjmp is de eerste keer altijd false
          printf("back in main\n");
          break;
      }
      else {
          error_recovery();
      }
  }
	return 0;
}
w