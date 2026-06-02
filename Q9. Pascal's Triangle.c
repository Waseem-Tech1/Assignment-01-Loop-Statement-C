#include <stdio.h>

int main() {
    int rows = 6;
    int i, j;
    int coef;

    for (i = 0; i < rows; i++) {
        coef = 1;

        for (j = 1; j <= rows - i; j++) {
            printf(" ");
        }

        for (j = 0; j <= i; j++) {
            printf("%d ", coef);
            coef = coef * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}

/*
Output
      1
     1 1
    1 2 1
   1 3 3 1
  1 4 6 4 1
 1 5 10 10 5 1
 
Logic

Pascal's Triangle follows this rule:

First and last number of every row = 1
Any middle number = sum of the two numbers above it

*/