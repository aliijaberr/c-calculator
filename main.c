#include <stdio.h>

void main()
//calculator app with c
{
    int num1;
    int num2;
    char op;
    
    printf("enter num1: \n");
    scanf("%i", &num1);
    
    printf("enter Operation: \n");
    scanf("%s", &Operation);
    
    printf(" enter num2: \n");
    scanf("%i", &num2);
    
    if(op == '+')
    {
       printf("num1 + num2 = %i \n ", num1 + num2);   
    }
    else if (op == '-')
    {
       printf("num1 - num2 = %i \n ", num1 - num2);  
    }
     else if (op == '*')
     {
       printf("num1 * num2 = %i \n ", num1 * num2);
     }
     else if (op == '/')
     {
        printf("num1 / num2 = %i \n ", num1 / num2);
     }
     else if (op == '%')
     {
         printf("num1 %% num2 = %i \n ", num1 % num2);
     }
     else
     {
         printf("Invalid Operation !");
     }
}
