#include <stdio.h>
int main (void)
{
    int marks;
    printf("ENTER YOUR MARKS: ");
    scanf("%d", &marks);
     if(marks >=50)
     {
    printf("you have passed\n");
    printf("congratulations!\n");
}
    else
    {
    printf("you have failed\n");
    printf("better luck next time!\n");
    }
    return 0;
}

