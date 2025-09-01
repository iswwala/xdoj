#include <stdio.h>

int main(){
    int a,b;
    double m1,m2,pi=3.1415926;
    scanf("%d %d",&a,&b);
    a=a/20;
    b=b/20;
    m1 = 7.86*((4.0/3)*pi*a*a*a);
    m2 = 19.3*((4.0/3)*pi*b*b*b);
    printf("%.3f %.3f",m1,m2);
    return 0;
}