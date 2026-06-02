#include <stdio.h>

int main() {
    int i, j;

    for(i = 1; i <= 5; i++) {

        for(j = 1; j <= 5 - i; j++)
            printf(" ");

        for(j = 1; j <= 2*i - 1; j++)
            printf("*");

        printf("\n");
    }

    return 0;
}

/*
Output:
    *
   ***
  *****
 *******
*********

Logic

Each row needs:

Spaces = n - row
Stars = 2 × row - 1

*/