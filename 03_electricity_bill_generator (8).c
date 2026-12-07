/*
 * Project 3: Electricity Bill Generator
 * Concepts: If-Else, Loops, Functions
 * Features: Calculates an electricity bill using progressive unit slabs.
 *
 * Sample slab rates (edit these constants to match your assignment):
 * First 100 units       : Rs. 1.50 per unit
 * Next 100 units        : Rs. 2.50 per unit
 * Next 300 units        : Rs. 4.00 per unit
 * Above 500 units       : Rs. 6.00 per unit
 * Fixed charge          : Rs. 50.00
 *
 * Compile: gcc 03_electricity_bill_generator.c -o electricity_bill
 * Run:     ./electricity_bill
 */

#include <stdio.h>

#define FIXED_CHARGE 50.0

double calculate_energy_charge(int units);
void print_bill(int units, double energy_charge);

int main(void) {
    int units;
    double energy_charge;

    printf("========== ELECTRICITY BILL GENERATOR ==========\n");
    printf("Enter electricity units consumed: ");

    if (scanf("%d", &units) != 1 || units < 0) {
        printf("Invalid input. Units must be a non-negative whole number.\n");
        return 1;
    }

    energy_charge = calculate_energy_charge(units);
    print_bill(units, energy_charge);

    return 0;
}

double calculate_energy_charge(int units) {
    double charge = 0.0;
    int remaining = units;

    if (remaining > 500) {
        charge += (remaining - 500) * 6.00;
        remaining = 500;
    }
    if (remaining > 200) {
        charge += (remaining - 200) * 4.00;
        remaining = 200;
    }
    if (remaining > 100) {
        charge += (remaining - 100) * 2.50;
        remaining = 100;
    }
    if (remaining > 0) {
        charge += remaining * 1.50;
    }

    return charge;
}

void print_bill(int units, double energy_charge) {
    double total = energy_charge + FIXED_CHARGE;

    printf("\n--------------- ELECTRICITY BILL ---------------\n");
    printf("Units consumed : %d\n", units);
    printf("Energy charge  : Rs. %.2f\n", energy_charge);
    printf("Fixed charge   : Rs. %.2f\n", FIXED_CHARGE);
    printf("-----------------------------------------------\n");
    printf("Total bill     : Rs. %.2f\n", total);
    printf("------------------------------------------------\n");
}
