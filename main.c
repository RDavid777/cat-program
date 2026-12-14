C

#include <stdio.h>
#include <stdlib.h>

#include "file.h"

void usage(char *prg) {
  printf("Usage %s <filename to cat>\n", prg)
}

int main(int argc, char argv[])
{
  printf("Print a file\n");

if (argc < 2) {
usage(argv[0]);
return EXIT_FAILURE;

}
for (int i = 1; i < argc; i++)
  do_cat(argv[i]);

return EXIT_SUCCESS;
}
