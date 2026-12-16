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

int main(){
    double ans = e_to_the_power_x(5, 10);

    printf("%1f", ans);
    //printf("%1f", e_to_the_power_x(1, 10));
    return 0;
}