//Serial:10  Name: Protap Sen  ID: 25203148
 #include<stdio.h>
void main()
{
    int A,B;
    printf("Serial:10  Name: Protap Sen  ID: 25203148\n");
    printf("Enter the value of A and B\n");
    scanf("%d %d", &A , &B );

    switch (A>B)
    {
        case 1: printf("A is max=%d", A  ); break;
        case 0: printf("B is max=%d", B ); break;
    }
}
