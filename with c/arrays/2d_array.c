#include <stdio.h>
#include <stdlib.h>

int main(){
    int a[4][4] = {{1,2,3,4}, {1,2,3,4}, {1,2,3,4}, {1,2,3,4}};

    int *b[3];
    int **c;

    b[0] = (int*) malloc(4 * sizeof(int));
    b[1] = (int*) malloc(4 * sizeof(int));
    b[2] = (int*) malloc(4 * sizeof(int));
    b[3] = (int*) malloc(4 * sizeof(int));

    c = (int **) malloc(4 * sizeof(int *));
    c[0] = (int *) malloc(4 * sizeof(int));
    c[1] = (int *) malloc(4 * sizeof(int));
    c[2] = (int *) malloc(4 * sizeof(int));
    c[3] = (int *) malloc(4 * sizeof(int));

    for(int i = 0; i<4; i++){
        for(int j = 0; j<4; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}