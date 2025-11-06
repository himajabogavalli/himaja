#include<stdio.h>
int main(){
    int a[100],n,i,max,min;
    printf("how many numbers do you want to enter");
    scanf("%d",&n);
    printf("enter elements  ");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    min=max=a[0];
    for(i=0;i<n;i++){
        if(a[i]>max)
        max=a[i];
        if(a[i]<min);
        min=a[i];
        
    }
    printf("max is: %d\n",max);
      printf("min is: %d",min);
}