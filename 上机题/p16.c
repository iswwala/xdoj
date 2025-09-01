#include <stdio.h>
#include <string.h>
int main(){
    char a[11],m[11];
    gets(a);
    int k=0;
    for (int i = 0;a[i]; i++)
    {
        if('|'!=a[i])   m[k++]=a[i]+32;
    }
    for (int i = 0; m[i]; i++)  printf("%c",m[i]);
    printf("!");
    return 0;
}