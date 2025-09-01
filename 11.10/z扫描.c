#include <stdio.h>
int main(){
  int n,a[100][100];
  scanf("%d",&n);
  for (int i = 0; i < n; i++)
    for (int j = 0; j < n; j++){
      scanf("%d",&a[i][j]);
    }
  int i =0;
  for (; i < n; i++)
  {
    if(i%2==0){
      for(int j = 0; j < i+1; j++) printf("%d ",a[i-j][j]);
    }else{
      for(int j = 0; j < i+1; j++) printf("%d ",a[j][i-j]);
    }
  }
  
  for (; i <= 2*n-2; i++)
  {
    if(i%2==0){
      for(int j = n-1 ; i-j <= n-1 ; j--) printf("%d ",a[j][i-j]);
    }else{
      for(int j = n-1; i-j <=n-1; j--)  printf("%d ",a[i-j][j]);
    }
  }
  
  
  return 0;
}