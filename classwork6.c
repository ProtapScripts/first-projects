//Serial:10  Name:Protap Sen  ID:25203148
#include<stdio.h>
void main()
{
    int number;
    printf("Serial:10  Name:Protap Sen  ID:25203148\n");
    printf("Enter the number\n");
    scanf("%d", &number );

    switch(number>0)
    {
        case 1: printf("Positive\n"); break;
        case 0:
        switch(number<0)
        {
            case 1: printf("Negative\n"); break;
            case 0: printf("Zero\n"); break;
        }
    }

}
