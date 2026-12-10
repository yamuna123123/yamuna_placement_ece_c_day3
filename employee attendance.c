#include <stdio.h>
int main()
{
    int week, day, attendance;
    int present, totalDays = 0;
    float wage, salary, totalSalary = 0;

    printf("Enter daily wage: ");
    scanf("%f", &wage);

    for(week = 1; week <= 4; week++)
    {
        present = 0;

        printf("Week %d Attendance:\n", week);

        for(day = 1; day <= 5; day++)
        {
            printf("Day %d (1=Present, 0=Absent): ", day);
            scanf("%d", &attendance);

            if(attendance == 1)
                present++;
        }

        salary = present * wage;
        totalDays = totalDays + present;
        totalSalary = totalSalary + salary;

        printf("Week %d Present Days = %d\n", week, present);
        printf("Week %d Salary = %.2f\n", week, salary);
    }

    printf("Total Working Days = %d\n", totalDays);
    printf("Total Salary = %.2f", totalSalary);

    return 0;
}