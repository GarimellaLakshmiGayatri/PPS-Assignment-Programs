
/* Student Grade */
#include <stdio.h>

int main()
{
    int m;

    printf("Enter Student marks: ");

    if (scanf("%d", &m) != 1)
    {
        printf("Invalid input");
        return 0;
    }

    if (m < 0 || m > 100)
        printf("Invalid mark");
    else if (m >= 90)
        printf("O GRADE");
    else if (m >= 80)
        printf("A+ GRADE");
    else if (m >= 70)
        printf("A GRADE");
    else if (m >= 60)
        printf("B GRADE");
    else if (m >= 50)
        printf("C GRADE");
    else
        printf("FAIL");

    return 0;
}
