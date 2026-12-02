#include <stdio.h>
#include <stdlib.h>

int main() {
    int counter[1000];
    for(int i = 100; i < 1000; i++) {
      counter[i] = 0;
      printf("%d\n", i);

    }
    char num[4] = "";

    printf("Processing input..");
    int c, i = 0;
    while((c = getchar()) != EOF) {
        num[i] = c;
        num[++i] = '\0';
        if(c == '\n') {
            counter[atoi(num)]++;
            i = 0;
        }
    }
    int common1=0, common2=0, common3=0;
    int lommon1=10, lommon2=10, lommon3=10;
    for(int i = 100; i < 1000; i++) {
        if(counter[i]) {
            printf("%d: %d\n", i, counter[i]);
            if(counter[i] > counter[common1]) {
                common2 = common1;
                common1 = i;
            } else if(counter[i] > counter[common2]) {
                common3 = common2;
                common2 = i;
            } else if(counter[i] > counter[common3]) {
                common3 = i;
            }

            if(counter[i] < counter[lommon1]) {
                lommon2 = lommon1;
                lommon1 = i;
            } else if(counter[i] < counter[lommon2]) {
                lommon3 = lommon2;
                lommon2 = i;
            } else if(counter[i] < counter[lommon3]) {
                lommon3 = i;
            }
        }
    }
    printf("\n%d, %d, %d\n", common1,common2,common3);
    printf("\n%d, %d, %d\n", lommon1,lommon2,lommon3);
    printf("\nans: %ld\n", common1*common2*common3);
    printf("\nans: %ld\n", lommon1*lommon2*lommon3);
    return 0;
}
