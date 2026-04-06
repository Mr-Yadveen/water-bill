#include <stdio.h>

int main() {
    int customer_id, meter_no;
    char name[50];
    float units, charge, total;

    // Input Section
    printf("Enter Customer ID: ");
    scanf("%d", &customer_id);

    printf("Enter Customer Name: ");
    scanf("%s", name);

    printf("Enter Meter Number: ");
    scanf("%d", &meter_no);

    printf("Enter Units Consumed: ");
    scanf("%f", &units);

    // Updated Tiered Billing System
    if (units <= 120)
        charge = units * 4.5;                 // 4.5 per unit for first 120
    else if (units <= 250)
        charge = 120 * 4.5 + (units - 120) * 6.5;  // next at 6.5
    else if (units <= 600)
        charge = 120 * 4.5 + 130 * 6.5 + (units - 250) * 9.5; // next at 9.5
    else
        charge = 120 * 4.5 + 130 * 6.5 + 350 * 9.5 + (units - 600) * 13.0; // above 600

    // Changed Fixed Charge
    total = charge + 100.0;

    // Output Section
    printf("\n******************************************");
    printf("\n\tWATER CONSUMPTION BILL RECEIPT");
    printf("\n******************************************");
    printf("\nCustomer ID\t: %d", customer_id);
    printf("\nCustomer Name\t: %s", name);
    printf("\nMeter Number\t: %d", meter_no);
    printf("\nUnits Consumed\t: %.2f", units);
    printf("\nService Charge\t: ₹ 100.00");
    printf("\n------------------------------------------");
    printf("\nTotal Payable\t: ₹ %.2f", total);
    printf("\n******************************************\n");

    // High Usage Warning Updated
    if (units > 600)
        printf("⚠️  Alert: Excessive water usage detected! Try reducing consumption.\n");

    return 0;
}
