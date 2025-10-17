#include <stdio.h>
#include <string.h>
#include <math.h>
int main()
{
    float a,b;


    char operation[10] ;
    

    while(strcmp()){
        printf("\n==== Calculator Menu ====\n");
        printf(" +  → Addition\n");
        printf(" -  → Subtraction\n");
        printf(" *  → Multiplication\n");
        printf(" /  → Division\n");
        printf(" ^  → Power\n");
        printf(" s  → Square Root\n");
        printf("=========================\n");
        printf("your chosen operation is: ");

        scanf(" %c" , operation);

        printf("first number:");
        scanf("%f", &a);


        if (operation[0]== 's') {
            if (a < 0)
            { printf("Math Eror.\n");
        }
            else{
                printf("√%.2f = %.2f\n", a, sqrt(a));
            }return 


            printf("\ndo you want to continue?");
            scanf(" %s" ,input1);

            if(strcmp(input1, "yes") == 0)
            {
                printf("Continuing now...\n ");

                return (0);
            }

            else if(strcmp(input1, "no") == 0)
            {
                printf("Exiting now...\n");
                break;
            } 
        }



        else{
            printf("second number:");
            scanf("%f" ,&b);
            printf("the result is:");


            if(operation[0]=='+')
            {
                printf(" %.2f\n" ,a+b);
            }
            else if(operation[0]=='-')
            {
                printf(" %.2f\n" ,a-b);
            }
            else if(operation[0]=='*')
            {
                printf(" %.2f\n" ,a*b);
            }
            else if(operation[0]=='/')
            {
                if(b==0)
                {printf("math eror");}
                else{
                    printf("%.2f\n" ,a/b);
                }
            }
            else if(operation[0] =='^'){
                printf("\n%.2f" ,pow(a,b));
            }
            else{
                printf("eror , operation  not supported : %c", operation[0]);
            }
            printf("\ndo you want to continue?");
            scanf(" %s" ,input1);
            if(strcmp(input1, "yes") == 0)
            {
                printf("Continuing now...\n");
                printf("./ Calculator ");
            }
            else if (strcmp(input1, "no") == 0)
            {
                printf("Exiting now...\n");
                return(0);
            }

        }}
    return (0);
}