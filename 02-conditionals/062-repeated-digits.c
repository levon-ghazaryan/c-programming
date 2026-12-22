#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 100 || n > 999) {
        fprintf(stderr, "Enter an integer from 100 to 999.\n");
        return 1;
    }

    int hundreds = n / 100;
    int tens = (n / 10) % 10;
    int units = n % 10;

    bool has_repeat = (hundreds == tens) ||
                      (hundreds == units) ||
                      (tens == units);

    puts(has_repeat ? "true" : "false");
    return 0;
}
