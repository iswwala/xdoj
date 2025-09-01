#include <stdio.h>

int main(){
    int n;
    double x,sin = 0;
    scanf("%d %lf",&n,&x);
    sin+=x;
    for (int i = 2; i <= n; i++)
    {
        x*=(-1)*x*x/(2*i-2)/(2*i-1);
        sin+=x;
    }
    
    printf("%.4f",sin);
    return 0;
}