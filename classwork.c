// Serial : 10  Name: Protap  Id : 25203148
#include<stdio.h>
void main()

{
    int day;
printf("Enter the day (1-7\n)");
scanf("%d", &day);
switch(day)
{
    case 1 : printf("Saturday\n"); break;
    case 2 : printf("Sunday\n"); break;
    case 3 : printf("Monday\n"); break;
    case 4 : printf("Tuesday\n"); break;
    case 5 : printf("Wednesday\n"); break;
    case 6 : printf("Thursday\n"); break;
    case 7 : printf("Friday\n"); break;
    default : printf("Invalid day\n");

}
}
