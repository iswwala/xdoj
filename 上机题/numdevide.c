#include <stdio.h>
#include <math.h>
int main(){
  int m;
  int a[35];
  scanf("%d",&m);
  int m1 = m;
  m=pow(m,2);
  for (int i = 0; i < m1; i++){
    if(m1%2==0){
      a[i] = m-1-2*(m1/2-1)+2*i;
    }else{
      a[i] = m-2*((m1-1)/2-1)+2*i;
    }
    printf("%d ",a[i]);
  }
    
  
  return 0;
}