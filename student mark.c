#include <stdio.h>
int main()
{
    int students, subjects;
    int i, j, mark, total, grand = 0;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &students);

    printf("Enter number of subjects: ");
    scanf("%d", &subjects);

    for(i = 1; i <= students; i++)
    {
        total = 0;

        printf("Student %d:\n", i);

        for(j = 1; j <= subjects; j++)
        {
            printf("Enter mark: ");
            scanf("%d", &mark);
            total = total + mark;
        }

        average = (float)total / subjects;
        printf("Total = %d\n", total);
        printf("Average = %.2f\n", average);

        grand = grand + total;
    }

    printf("Grand Total = %d", grand);

    return 0;
}