#include <stdio.h>

int fact(int n){
    if(n == 0) return 1;

    return fact(n-1) * n;
}

int ncr(int n, int r){
    int numerator, denominator;

    numerator = fact(n);
    denominator = fact(r) * fact(n - r);

    return numerator / denominator;
}

int NCR(int n, int r){
    if(n == r || r == 0) return 1;

    return NCR(n - 1, r -1) + NCR(n - 1, r);
}

int main(){
    printf("%d\n", ncr(5, 4));
    printf("%d\n", NCR(5, 4));
    return 0;
}