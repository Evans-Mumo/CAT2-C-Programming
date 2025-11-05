/*
Name: Evans Mumo
Reg No: CT100/G/26238/25
Description: Program to calculate gross pay, taxes, and net pay with overtime and tiered tax rates. 
*/

#include <stdio.h>

int main() {
    double hours, wage, gross_pay, taxes, net_pay, overtime_hours;
    
    // Get input from user
    printf("Enter hours worked in a week: ");
    scanf("%lf", &hours);
    printf("Enter hourly wage: ");
    scanf("%lf", &wage);

    // Calculate gross pay
    if (hours <= 40) {
        gross_pay = hours * wage;
    } else {
        overtime_hours = hours - 40;
        gross_pay = (40 * wage) + (overtime_hours * wage * 1.5);
    }

    // Calculate taxes
    if (gross_pay <= 600) {
        taxes = 0.15 * gross_pay;
    } else {
        taxes = 0.15 * 600 + 0.20 * (gross_pay - 600);
    }

    // Calculate net pay
    net_pay = gross_pay - taxes;

    // Output results
    printf("Gross Pay: $%.2f\n", gross_pay);
    printf("Taxes: $%.2f\n", taxes);
    printf("Net Pay: $%.2f\n", net_pay);

    return 0;
}
