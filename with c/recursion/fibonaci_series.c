#include <stdio.h>

int fib_series(int n){
    if(n<=1) return n;

    return fib_series(n - 2) + fib_series(n - 1);
}

int main(){
    printf("%d", fib_series(7));
    return 0;
}