#include <errno.h>
#include <stdio.h>
#include <string.h>
#define MAX_BUF 20

int main() {

  FILE *f = fopen("hello.c", "r");
  char buf[MAX_BUF];

  if (NULL == f) {
    fprintf(stderr, "Error Opening file\nError no. : %d\n", errno);
    fprintf(stderr, "Description: %s\n", strerror(errno));
  }

  while (fgets(buf, sizeof(buf), f) != NULL)
    printf("%s", buf);

  return 0;
}
