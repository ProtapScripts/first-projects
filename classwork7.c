//Serial:10  Name:Protap Sen  ID:25203148
#include<stdio.h>
#include<math.h>

void main()
{
    double a, b, c, d;

    printf("Serial:10  Name:Protap Sen  ID:25203148\n");
    printf("Enter the value of a, b, c\n");

    scanf("%lf %lf %lf", &a, &b, &c);

    d = b*b - 4*a*c;

    switch(d > 0)
    {
        case 1:
            printf("Real and distinct: %.4lf  %.4lf",
                   (-b + sqrt(d)) / (2*a),
                   (-b - sqrt(d)) / (2*a));
            break;

        case 0:
            switch(d == 0)
            {
                case 1:
                    printf("Real and equal: %.4lf", -b / (2*a));
                    break;

                case 0:
                    printf("Complex roots");
                    break;
            }
    }
}
