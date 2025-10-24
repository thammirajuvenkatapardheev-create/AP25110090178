#include <stdio.h>

int main() {
    int units;
    float bill = 0.0;
    const float meter_charge = 50.0;

    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units <= 100) {
        bill = units * 3.0;
    } 
    else if (units <= 200) {
        bill = (100 * 3.0) + ((units - 100) * 4.5);
    } 
    else if (units <= 300) {
        bill = (100 * 3.0) + (100 * 4.5) + ((units - 200) * 6.0);
    } 
    else {
        bill = (100 * 3.0) + (100 * 4.5) + (100 * 6.0) + ((units - 300) * 8.0);
    }
    bill += meter_charge;
     printf("\nElectricity Bill Summary:\n");
    printf("Units Consumed: %d\n", units);
    printf("Total Bill (including ₹%.2f meter charge): ₹%.2f\n", meter_charge, bill);
    return 0;
}
