#include <stdio.h>

int main(){
    int a,b,per;
    printf("Enter the side lengths of rectangle a,b\n");
    scanf("%d",&a);
    scanf("%d",&b);
    per =2*(a+b);
    
    printf("The perimeter is :%d",per);
    return 0;
    }