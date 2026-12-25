#include <stdio.h>

struct Array{
    int a[10];
    int size;
    int length;
};

void display(struct Array arr){
    for(int i = 0; i<arr.length; i++){
        printf("%d ", arr.a[i]);
    }
}

void add(struct Array *arr, int x){
    if(arr->length <arr->size){
        arr->a[arr->length++] = x;
    }
}

int main(){
    struct Array arr = {{2,3,4,5,6}, 10, 5};

    add(&arr, 20);
    display(arr);

    return 0;
}