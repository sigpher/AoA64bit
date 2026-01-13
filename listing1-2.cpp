#include <stdio.h>

extern "C" {
void asmFunc(void);
};

int main(void) {
  printf("Calling asmMian:\n");
  asmFunc();
  printf("Returned from asmFunc\n");
}
