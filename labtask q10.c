#include <stdio.h>

int main() {
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    
    int *ptr = &grid[0][0];
    int *row2 = &grid[1][0];
    int *p = &grid[0][0];
    int i;
    for(i = 0; i < 11; i++) {
        if(*(p + i) % 3 == 0) {
            printf("%d ", *(p + i));
        }
    }
    printf("\n");

    printf("%d\n", grid[2][3]);

    return 0;
}

