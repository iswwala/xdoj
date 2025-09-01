#include <stdio.h>
#include <string.h>
#include <stdlib.h>
void compress(char *src){
  int k=0,m=0;
  char a[1]={'1'},b[200]={0};
  strcat(src,a);
  for (int i = 1; i < strlen(src); i++)
  {
    k++;
    if(src[i]!=src[i-1]){
      if(k>=3){
        b[m++]=src[i-1];
        m+=sprintf(&b[m],"%d",k);
      }else if(k==1){
        b[m++]=src[i-1];
      }else{
        b[m++]=src[i-2],b[m++]=src[i-1];
      }
      k=0;
    }
  }
  b[m]='\0';
  strcpy(src,b);
}

int main()
{
	char src[100];
	scanf("%s",src);

	compress(src);
	
	printf("%s",src);
	return 0;
}
