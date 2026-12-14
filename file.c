#include <stdio.h>
#include "file.h"

void do_cat(char *filename)
{
  FILE *fp;
  int c;

fp = fopen(filename, "r");

if (fp == NULL) {
perror(filename);
return;
}

while ((c = fgetc(fp)) != EOF) {
putchar(c);
}

fclose(fp);
}
