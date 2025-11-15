#include <stdio.h>
int main()
{
    int p,a,t,d;
    printf("Enter your pin:-");
    scanf("%d",&p);
     
    if(p==1234)
    {
        
        printf("Choose account type\n");
        printf("1.Saving account\n2.Current account\n");
        scanf("%d" ,&a);
         if(a==1)
           { 
            int Balance=26716;
             printf("Choose Transtion type\n");
             printf("1.Deposit Money\n2.Withdraw Money\n");
             scanf("%d",&t);
             if(t==1)
              {
                printf("Enter amount: ");
                scanf("%d",&d);
                Balance=Balance+d;
                printf("Your Balance equals to: %d",Balance);
                
              }
             else if(t==2)
              {
                printf("Enter amount: ");
                (scanf("%d",&d)!=1);
                if(Balance>=d)
                 {  
                      Balance-=d;
                      printf("Your Balance equals to: %d",Balance);
                 }
                else
                 {
                      printf("Insufficient balance ");
                      return 1;
                  
                } 
              }
              
           }
         else if(a==2)
           { 
            int Balance=39287;
             printf("Choose Transtion type\n");
             printf("1.Deposit Money\n2.Withdraw Money\n");
             scanf("%d",&t);
             if(t==1)
              {
                printf("Enter amount: ");
                scanf("%d",&d);
                Balance+=d;
                printf("Your Balance equals to: %d",Balance);
              }
              else if(t==2)
              {
                printf("Enter amount: ");
                scanf("%d",&d);
                if(Balance>=d)
                 {  
                      Balance-=d;
                      printf("Your Balance equals to: %d",Balance);
                 }
                else
                 {
                      printf("Insufficient balance ");
                      return 1;
                  
                } 
              }
           }
    }
     else
     {
     printf("Wrong pin");
     }

  return 0;  
}

      