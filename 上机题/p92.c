#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int h,fif,tw,t,f,o;
    h=n/100;
    n-=100*h;
    fif=n/50;
    n-=50*fif;
    tw=n/20;
    n-=20*tw;
    t=n/10;
    n-=10*t;
    f=n/5;
    n-=f*5;
    o=n;
    printf("%d %d %d %d %d %d",h,fif,tw,t,f,o);
    return 0;
}