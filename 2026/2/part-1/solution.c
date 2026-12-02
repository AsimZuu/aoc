#include <stdio.h>
//roygbv
enum terrain {r, o, y, g, b, v};
int translate(int c);
int main() {
    int sum = 0;
    char c;
    enum terrain pos = r;
    while((c = getchar()) != EOF) {
        pos = sum % 6;
        if(c != 0 && c != 10) 
            c = translate(c);
        else continue;
        if(c > pos) sum += c - pos; // pos = 2 c = 3 dis = 1
        if(c == pos) sum += 6;      // pos = 3 c = 3 dis = 6
        if(c < pos) sum += v - pos + c + 1; // pos = 4 c = 3 dis = 5
        /* printf("%d ", c); */
        
    }
    printf("\n%d ", sum);
}
int translate(int c) {
        switch(c) {
            case 'r':
                c = r;
                break;
            case 'o':
                c = o;
                break;
            case 'y':
                c = y;
                break;
            case 'g':
                c = g;
                break;
            case 'b':
                c = b;
                break;
            case 'v':
                c = v;
                break;
        }
        return c;
}

