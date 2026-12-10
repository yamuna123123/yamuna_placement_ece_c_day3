#include <stdio.h>
int main()
{
    int week;
    float wage, salary, total = 0;

    printf("Enter daily wage: ");
    scanf("%f", &wage);

    for(week = 1; week <= 4; week++)
    {
        salary = wage * 5;
        printf("Week %d Salary = %.2f\n", week, salary);
        total = total + salary;
    }

    printf("Total Salary = %.2f", total);

    return 0;
}