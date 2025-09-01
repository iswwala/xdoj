#include <stdio.h>

int jie(int n){
    int N=1;
    for (int i = 1; i <= n; i++) N *= i;
    return N;
}

double mi(double n, int a){
    double result = 1;
    for (int i = 0; i < a; i++) result *= n;
    return result;
}

int main(){
    int n;
    double x, sin = 0;
    scanf("%d %lf", &n, &x);
    for (int i = 0; i < n; i++) {
        sin += mi(-1, i) * (mi(x, 2 * i + 1) / jie(2 * i + 1));
    }
    printf("%.4lf\n", sin);
    return 0;
}
