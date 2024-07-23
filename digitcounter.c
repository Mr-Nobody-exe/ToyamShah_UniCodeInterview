#include <stdio.h>
int main(){
    int x,c1;
    c1=0;
    printf("Enter a number whose digits are to be counted\n");
    scanf("%d",&x);
    while (x!=0)
    {
        x=x/10;
        c1++;
        printf("%d",x);
        printf("%d\n",c1);
    }
    return 0;
}

/*#include <stdio.h>  
int main()  
{  
   int n;  
   int count=0;   
   printf("Enter any number");  
   scanf("%d",&n);  
   while(n!=0)  
   {  
       n=n/10;  
       count++;  
       
   }  
     
   printf("\nThe number of digits are: %d", count);  
    return 0; 
}
*/