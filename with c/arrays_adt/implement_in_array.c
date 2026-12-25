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
    printf("\n");
}

void add(struct Array *arr, int x){
    if(arr->length <arr->size){
        arr->a[arr->length++] = x;
    }
}

void insert(struct Array *arr, int index, int x){
    int i;

    if(index > 0 && index < arr->length){
        for(i = arr->length; i>index; i--){
            arr->a[i] = arr->a[i-1];
        }
        arr->a[index] = x;
        arr->length++;
    }
}

int main(){
    struct Array arr = {{2,3,4,5,6}, 10, 5};

    add(&arr, 20);
    display(arr);

    insert(&arr, 3, 30);
    display(arr);

    return 0;
}