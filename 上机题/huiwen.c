#include <stdio.h>
#include <string.h>

int main(){
    char s[110],s1[110];
    gets(s);
    for (int i = 0; i < strlen(s); i++)
    {
        s1[i]=s[strlen(s)-1-i];
    }
    if(strcmp(s,s1)==0) printf("Yes");
    else printf("No");
    s1[strlen(s)]='\0';
    return 0;
}