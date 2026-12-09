// 5. Accept division of student from user and depending
// on the division display exam timing.
//
// There are 4 divisions in school A, B, C, D.
//
// Division A : 7.00 AM
// Division B : 8.00 AM
// Division C : 9.00 AM
// Division D : 10.00 AM
//
// Application should be case insensitive.
//
// Input  : C
// Output : Your exam at 9.20 AM
//
// Input  : d
// Output : Your exam at 10.30 AM

#include<stdio.h>
#include<stdlib.h>

void DisplaySchedule(char ch)
{
    switch(ch)
    {
        case 'A':
        case 'a':
            printf("Your exam at 7.00 AM\n");
            break;

        case 'B':
        case 'b':
            printf("Your exam at 8.00 AM\n");
            break;
            
        case 'C':
        case 'c':
            printf("Your exam at 9.00 AM\n");
            break;
            
        case 'D':
        case 'd':
            printf("Your exam at 10.00 AM\n");
            break;    
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter your division: ");
    scanf(" %c",&cValue);

    DisplaySchedule(cValue);

    return EXIT_SUCCESS;
}