#include <stdio.h>

double e_to_the_power_x(int x, int n){
    static double p = 1, f = 1;
    double r;
    if(n == 0) return 1;
    else{
        r = e_to_the_power_x(x, n - 1);
        p = p*x;
        f = f*n;
        return r + p/f;
    }
}

double e2(int x, int n){
    static double s = 1;
    if(n == 0) return s;

    s = 1 + x*s/n;

    return e2(x, n - 1);
}

int main(){
    double ans = e_to_the_power_x(5, 10);

    printf("%1f\n", ans);
    printf("%1f", e2(5, 10));
    return 0;
}