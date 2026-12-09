// 1. Write a program which displays ASCII table.
// Table contains symbol, Decimal, Hexadecimal and
// Octal representation of every member from 0 to 255.

#include<stdio.h>

void DispalyASCII()
{
    printf("Decimal\tHexadecimal\tOctal\tCharacter\n");
    for(int i = 0 ; i <= 255 ;i++)
    {
        printf("%d\t  %x\t  %o\t",i,i,i);
    

    printf("%d\t%X\t%o\t",i,i,i);

        if(i >= 32 && i <= 126)
        {
            printf("%c",i);
        }
        else
        {
            printf("Non-Printable");
        }
         printf("\n");
    }
}
int main()
{
    DispalyASCII();
    return 0;
}