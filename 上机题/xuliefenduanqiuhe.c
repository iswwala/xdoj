#include <stdio.h>

int main(){
    int n,a[1002],s[1002],k=0;
    scanf("%d",&n);
    for (int i = 0; i < n; i++) scanf("%d",&a[i]);
    s[k]=a[0];
    for (int i = 1; i < n; i++)
    {   
        if(a[i]==a[i-1])    s[k]=s[k]+a[i];
        else    s[++k]=a[i];
    }
    for (int  i = 1; i < k+1; i++)
    {
        if(s[i]<s[i-1]){
            int t=s[i-1];
            s[i]=t;
            s[i-1]=s[i];
        }
    }
    printf("%d",s[k]);
    return 0;
}