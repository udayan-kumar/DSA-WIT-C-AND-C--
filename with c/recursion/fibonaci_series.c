#include <stdio.h>

int fib_series(int n){
    if(n<=1) return n;

    return fib_series(n - 2) + fib_series(n - 1);
}

int f[10];
int second_method(int n){
    if(n<=1){
        f[n] = n;
        return n;
    }

    else{
        if(f[n-2] == -1){
            f[n - 2] = second_method(n - 2);
        }
        if(f[n - 1] == -1){
            f[n - 1] = second_method(n - 1);
        }
        return f[n - 2] + f[n - 1];
    }
}

int main(){
    for(int i = 0; i<10; i++){
        f[i] = -1;
    }
    printf("%d\n", fib_series(7));
    printf("%d\n", second_method(7));
    return 0;
}