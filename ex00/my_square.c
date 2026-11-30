#include <stdio.h>
#include <stdlib.h>

void my_square(int x, int y) {
    if (x <= 0 || y <= 0) {
        return;
    }

    for (int row = 0; row < y; row++) {
        for (int col = 0; col < x; col++) {
            int is_top_or_bottom = (row == 0 || row == y - 1);
            int is_left_or_right = (col == 0 || col == x - 1);

            if (is_top_or_bottom && is_left_or_right) {
                putchar('o');
            } else if (is_top_or_bottom) {
                putchar('-');
            } else if (is_left_or_right) {
                putchar('|');
            } else {
                putchar(' ');
            }
        }
        putchar('\n');
    }
}

int main(int ac, char **av) {
    if (ac < 3) {
        return 1;
    }

    int x = atoi(av[1]);
    int y = atoi(av[2]);

    my_square(x, y);
    return 0;
}