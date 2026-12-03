#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
// row length = 140
struct Position {
    int x;
    int y;
};
bool findposition(const struct Position* positions, int x, int y, int start, int size);
int main() {
    int c; 

    size_t size = 1;
    struct Position* positions = malloc(size * sizeof(*positions));
    if(positions == NULL) return 1; // make sure if allocation screws up, it doesn't do anything funky

    int index = 0;
    int nl = 1, rc = 1, max_rc = 1;
    while((c = getchar()) != EOF) {
        if(c == '#') {
            positions[index] = (struct Position){rc, nl};
            index++;
            if(index >= size) {
                size++;
                struct Position* temp = realloc(positions, size * sizeof(*positions));
                if(temp == NULL) {
                    free(positions);
                    return 1;
                } else {
                    positions = temp;
                }
            }
        }
        if(c == '\n') {
            if(rc > max_rc) max_rc = rc;
            nl++;
            rc = 0;
        }
        rc++;
    }
    max_rc--;
    nl--;
    printf("Max row and column: %d, %d\n", max_rc, nl);
    int squares = 0;
    /* for(size_t i = 0; i < index; i++) */ 
    /*     printf("X: %d | Y: %d\n", positions[i].x, positions[i].y); */ 
    for(size_t i = 0; i < index; i++) {
        if(positions[i].x <= max_rc && positions[i].y <= nl) {
            for(int x = positions[i].x, y = positions[i].y; 
                    x <= max_rc && y <= nl; 
                    x++, y++) 
            {
                if(findposition(positions, positions[i].x, y, i, size) &&
                   findposition(positions, x, positions[i].y, i, size) &&
                   findposition(positions, x, y, i, size) &&
                   x != positions[i].x && y != positions[i].y 
                   ) 
                {
                    squares++;
                }
                if(positions[i].x >= 1) {
                    int offset = positions[i].x - 1;
                    if(
                       findposition(positions, x, positions[i].y + offset, i, size) &&
                       findposition(positions, positions[i].x, y - offset, i, size) &&
                       findposition(positions, x - offset, y, i, size)              
                       ) 
                    {
                        squares++;
                    }
                }
            }
        }

    }
    printf("\nTotal squares: %d\n", squares);
    free(positions);
    return 0;
}

bool findposition(const struct Position* positions, 
        int x, int y, int start, int size) {

    for(int i = start; i < size; i++) 
        if(positions[i].x == x && positions[i].y == y) 
            return true;

    return false;
}
