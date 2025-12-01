//Serial:10  Name: Protap Sen  ID: 25203148
 #include<stdio.h>
void main()
{
    char c;
    printf("Serial:10  Name: Protap Sen  ID: 25203148\n");
    printf("Enter the c\n");
    scanf("%c", &c);

    switch (c)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n"); break;

        default:
            printf("Consonent");

    }
}
