#include <stdio.h>
#include <stdlib.h>

int main(){
    int a[5] = {1,2,3,4,5};
    int *p;
    int i;
    p = (int*) malloc(5*sizeof(int));
    p[0] = 2;
    p[1] = 3;
    p[2] = 4;
    p[3] = 5;
    p[4] = 6;

    for(i = 0; i<5; i++){
        printf("%d ", a[i]);
    }

    printf("\n");

    for(i = 0; i<5; i++){
        printf("%d ", p[i]);
    }

    return 0;
}