#include <stdio.h>
#include <stdlib.h>

struct Array{
    int *a;
    int size;
    int length;
};

void display(struct Array arr){
    int i;
    printf("\nElements of array: \n");

    for(i = 0; i<arr.length; i++){
        printf("%d ", arr.a[i]);
    }
}

int main(){
    struct Array arr;
    int n, i;

    printf("Enter the size of array: ");
    scanf("%d", &arr.size);

    arr.a = (int *) malloc(arr.size*sizeof(int));
    arr.length = 0;

    printf("Enter number of element: \n");
    scanf("%d", &n);

    printf("Enter all element: \nṇ");
    for(i = 0; i<n; i++){
        scanf("%d", &arr.a[i]);
    }

    arr.length = n;

    display(arr);

    return 0;
}