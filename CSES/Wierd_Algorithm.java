import java.util.*;
public class Wierd_Algorithm
{
public static void  main(String args[]) {
    Scanner sc=new Scanner(System.in);
    int n;
    n=sc.nextInt();
        System.out.print(n+"\t");
    while(n!=1)
    {
        if(n%2==0)
        {
            n/=2;
            System.out.print(n+"\t");
        }
        else
        {
            n=(n*3)+1;
            System.out.print(n+"\t");
        }
    }
}
}