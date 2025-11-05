/*
NAME:Victor Munene
REG:CT100/G/26149/25
*/

#include <stdio.h>

int main() {
    double hours, wage, gross_pay, taxes, net_pay;

    // Request user input
    printf("Enter the hours worked in a week: ");
    scanf("%lf", &hours);
    printf("Enter the hourly wage: ");
    scanf("%lf", &wage);

    // Calculate gross_pay with overtime
    if (hours > 40) {
        double regular_pay = 40 * wage;
        double overtime_hours = hours - 40;
        double overtime_pay = overtime_hours * (1.5 * wage);
        gross_pay = regular_pay + overtime_pay;
    } else {
        gross_pay = hours * wage;
    }

    // Calculate taxes under gross_pay
    if (gross_pay > 600) {
        taxes = (600 * 0.15) + ((gross_pay - 600) * 0.20);
    } else {
        taxes = gross_pay * 0.15;
    }

    // Calculate net pay
    net_pay = gross_pay - taxes;

    printf("\nGross Pay: $%.2lf\n", gross_pay);
    printf("Taxes: $%.2lf\n", taxes);
    printf("Net Pay: $%.2lf\n", net_pay);

    return 0;
}
