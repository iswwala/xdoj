#include <stdio.h>
int main(){
    char s[20],s1[10];
    gets(s);
    int k=0;
    for (int i = 0; s[i]; i++)
    {
        if(s[i]!='|' ) {
            s1[k] = s[i]+32;
            printf("%c",s1[k++]);
        }
    }
    printf("!");
    return 0;
}