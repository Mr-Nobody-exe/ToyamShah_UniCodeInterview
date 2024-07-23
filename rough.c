#include <stdio.h>
#include <math.h>
int main(){
    int base,mod,num,x,c1,c2,temp;
    printf("Enter the number\n");
    scanf("%d", &num);
    printf("Enter the base\n");
    scanf("%d", &base);

    x=base;
    c1=0;
    c2=0;
    while (num>x){
        x=x*base;
        c1++;
        printf("%d\n",x);
        printf("%d\n",c1);
    }
x=0;
    while (c2<=c1){
        mod = num%base;
        num=num/base;
        printf("%d\n",mod);
        printf("%d\n",num);
        x=x+(mod*(pow(10,c2)));
        printf("%d\n",x);
        c2++;


    }
printf("The converted number is %d\n",x);
return 0;
}