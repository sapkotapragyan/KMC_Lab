/*Read the attendence percentage and a report (1 for submitted, 0 for pending). Use && to check wheather the attendece is at least
80% and the lab report is submitted. Use || to check either requirements is met and ! to check wheather the report is pending.*/

#include <stdio.h>
int main()
{
    int attendance, report_status;
    printf("Enter attendance percentage: ");
    scanf("%d", &attendance);
    printf("Enter report status (1 for submitted, 0 for pending): ");
    scanf("%d", &report_status);
    if (attendance >= 80 && report_status == 1)
    {
        printf("Both conditions are met: Attendance is at least 80%% and the report is submitted.\n");
    }
    else if (attendance >= 80 || report_status == 1)
    {
        printf("Either condition is met: Attendance is at least 80%% or the report is submitted.\n");
    }
    else
    {
        printf("Neither condition is met: Attendance is less than 80%% and the report is not submitted.\n");
    }
    if (!report_status)
    {
        printf("The report is not submitted.\n");
    }
    return 0;
}