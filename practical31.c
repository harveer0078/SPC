// Topic: Employee Salary and Tax Calculator

#include <stdio.h>

int main()
{
    int basic;
    float HRA, DA, Gross, PF, tax, Total, Net;
    scanf("%d",&basic);

    HRA=(basic * 20) / 100;
    DA=(basic * 15) / 100;
    PF=(basic * 12) / 100;
    tax = 200;
    Gross = basic + HRA  +DA;
    Total=PF+tax;
    Net=basic+HRA+DA-PF-tax;

    printf("Basic Salary : %.2f\n",basic);
    printf("HRA : %.2f\n",HRA);
    printf("DA : %.2f\n",DA);
    printf("Gross Salary : %.2f\n",Gross);
    printf("PF Deduction : %.2f\n",PF);
    printf("Professional Tax : %.2f\n",tax);
    printf("Total Deductions : %.2f\n",Total);
    printf("Net Salary : %.2f\n",Net);
    return 0;
}
