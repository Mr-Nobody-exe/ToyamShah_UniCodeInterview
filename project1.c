#include <stdio.h>
#include <math.h>
int main(){
    int base1,base2,num1,num2,num,c1,c2,mod,x;
    
    printf("Enter the base(less than 10 due to input reasons) in which the number will be entered\n");
    scanf("%d",&base1);
    while(base1>10){
        printf("The base is greater than 10\n");
        printf("Renter the base(less than 10 due to input reasons) in which the number will be entered\n");
        scanf("%d",&base1);

    }
    printf("Enter the number\n");
    scanf("%d",&num1);
    printf("Enter the base to which the number will be converted\n");
    scanf("%d",&base2);
    

//STEP 1 - Counting the number of digits
    c1=0;
    x=num1;
    while (x!=0)
    {
        x=x/10;
        c1++;
        printf("%d",x);
        printf("%d\n",c1);
    }

//STEP 2 - Converting the number to base 10

num=0;
c2=0;
x=num1;
    
        while (x>0){
            mod=x%10;
            if (mod>=base1){
                printf("One of the digits inputted in invalid\n");
                break;
            }
            x=x/10;
            printf("%d\n",mod);
            printf("%d\n",x);
            
            if (c2<c1){
                num = num + ((mod)*(pow(base1,c2)));
                printf("%d\n",num);
            }
            c2++;
        }

//STEP 3 - Converting from Base 10 to required base

   x=base2;
    c1=0;
    c2=0;
    while (num>x){
        x=x*base2;
        c1++;
        printf("%d\n",x);
        printf("%d\n",c1);
    }
x=0;
    while (c2<=c1){
        mod = num%base2;
        num=num/base2;
        printf("%d\n",mod);
        printf("%d\n",num);
        x=x+(mod*(pow(10,c2)));
        printf("%d\n",x);
        c2++;


    }
printf("The converted number is %d\n",x);
/**/

return 0;
}