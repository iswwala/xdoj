#include <stdio.h>
int main(){
  typedef struct 
  {
    int w;
    int h;
    int image[10][10];
  }IMAGE;
  int degree;
  IMAGE img;
  scanf("%d %d",&img.w,&img.h);
  for (int i = 0; i < img.h; i++)
    for (int j = 0; j < img.w; j++){
      scanf("%d",&img.image[i][j]); 
    }

  scanf("%d",&degree);
  for (int d = 0; d < degree/90; d++)
  {
    IMAGE img2 = img;
    for (int i = 0; i < img.h; i++)
      for (int j = 0; j < img.w; j++)
        img.image[j][img.h-1-i] = img2.image[i][j];
    img.w=img2.h,img.h=img2.w;
  }
  printf("%d %d\n",img.w,img.h);
  for (int i = 0; i < img.h; i++){
    for (int j = 0; j < img.w; j++){
      printf("%d ",img.image[i][j]);
    }
    printf("\n");
  }
  return 0;
}