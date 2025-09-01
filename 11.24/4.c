#include <stdio.h>
int function(int a,int b){
  if(a>b){
    int t = a;
    a = b;
    b = t;
  }
  if(b<100) return 0;
  int count = 0;
  for (int i = a; i <= b; i++)
  {
    if(i>=100){
    int ni = i,n=0,k=0,sum=0,digit[6]={0},digit1[6]={0};
    while(ni > 0){
      digit[k]=ni%10;
      digit1[k]=ni%10;
      k++;
      ni/=10;
      n++;
    }
    for (int j = 0; j <n; j++)
      for (int m = 0; m <n-1; m++)
        digit[j]*=digit1[j];
    for (int j = 0; j < n; j++) sum+=digit[j];
    if(sum==i)  count++;
    }
  }
  return count;
}
int main(){
	int a,b,count;
	scanf("%d%d",&a,&b);
	
	count = function(a,b);
	
	printf("%d\n",count);
	return 0;
}
