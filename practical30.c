// Topic: Electricity Bill Calculator

#include <stdio.h>

int main()
{
    int units,current,previous;
    float energy,Maintenance,Electricity,Total;

    scanf("%d %d",&previous,&current);

    units=current-previous;
    energy=units*6.50;
    Maintenance=150;
    Electricity=(energy*5)/100;
    Total=energy+Maintenance+Electricity;
    printf("Units consumed : %d\n", units);
    printf("Energy Charges : %.2f\n", energy);
    printf("Maintenance Charges : %.2f\n", Maintenance);
    printf("Electricity Duty : %.2f\n", Electricity);
    printf("Total Bill: %.2f\n", Total);

    return 0;
}
