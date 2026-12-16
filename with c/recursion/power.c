#include <stdio.h>

int power(int n, int m){
    if(m == 0) return 1;

    return n * power(n, m - 1);
}

int power1(int m, int n){
    if(n == 0) return 1;

    if(n % 2 == 0) return power1(m*m, n/2);

    return m * power1(m*m, (n-1)/2);
}

int main(){
    int ans1 = power(2, 10);
    int ans2 =power1(3, 10);

    printf("%d\n", ans1);
    printf("%d\n", ans2);
    return 0;
}