#include <stdio.h>

int main(){
    int n,k=1;
    scanf("%d",&n);
    int a[10001];
    for (int i = 0; i < n; i++)
        scanf("%d",&a[i]);
    for (int i = 1; i < n; i++)
    {
        if(a[i]!=a[i-1])  k++;  
    }
    printf("%d",k);
    return 0;
}