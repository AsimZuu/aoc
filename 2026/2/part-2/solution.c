#include <stdio.h>
//roygbv
enum terrain {r, o, y, g, b, v};
int translate(int c);
int main() {
    int sum = 0;
    char c;
    enum terrain pos = r;
    
    int counter[6];
    for(int i = r; i <= v; i++) {
        counter[i] = 0;
    }

    while((c = getchar()) != EOF) {
        if(c != 0 && c != 10) 
            c = translate(c);
        else continue;
        counter[c]++;
    }
    if(counter[r]) sum += counter[r] * 6;
    for(int i = v; i > r; i--) {
        pos = sum % 6;
        if(counter[i]) {
            if(i > pos) sum += i - pos;
            if(i < pos) sum += v - pos + i + 1;
            sum += 6 * (counter[i] - 1);
        }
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
            case 0:
                c = 'r';
                break;
            case 1:
                c = 'o';
                break;
            case 2:
                c = 'y';
                break;
            case 3:
                c = 'g';
                break;
            case 4:
                c = 'b';
                break;
            case 5:
                c = 'v';
                break;
        }
        return c;
}

