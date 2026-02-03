#include <stdio.h>

extern char italian[20];

void print_it(void);

void print_it(void){
    printf("%s\n", italian);
}
