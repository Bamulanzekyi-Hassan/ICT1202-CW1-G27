#include <stdio.h>

#define MIN_WATER 0
#define MAX_WATER 500
#define BAND1_MAX 10
#define BAND2_MAX 30
#define BAND1_RATE 2500
#define BAND2_RATE 3000
#define BAND3_RATE 3500
#define SEWER_PERCENT 20

int main(void) {
    int water_used, sewer;
    int rate, water_charge, sewer_surcharge, total_bill;
    
    printf("LANDLORD WATER BILLING SYSTEM\n");
    printf("================================\n\n");
    
    printf("Enter water usage in m³ (%d-%d): ", MIN_WATER, MAX_WATER);
    if (scanf("%d", &water_used) != 1) {
        printf("Invalid input!\n");
        return 1;
    }
    
    if (water_used < MIN_WATER || water_used > MAX_WATER) {
        printf("Error: Please enter a value between %d and %d.\n", MIN_WATER, MAX_WATER);
        return 1;
    }
    
    printf("Sewer connection? (1=Yes, 0=No): ");
    if (scanf("%d", &sewer) != 1) {
        printf("Invalid input!\n");
        return 1;
    }
    
    if (sewer != 0 && sewer != 1) {
        printf("Error: Please enter 0 or 1.\n");
        return 1;
    }
    
    if (water_used <= BAND1_MAX) {
        rate = BAND1_RATE;
    } else if (water_used <= BAND2_MAX) {
        rate = BAND2_RATE;
    } else {
        rate = BAND3_RATE;
    }
    
    water_charge = water_used * rate;
    sewer_surcharge = 0;
    if (sewer == 1) {
        sewer_surcharge = water_charge * SEWER_PERCENT / 100;
    }
    total_bill = water_charge + sewer_surcharge;
    
    printf("\n========== BILL SUMMARY ==========\n");
    printf("Water usage:         %d m³\n", water_used);
    printf("Rate per m³:         UGX %d\n", rate);
    printf("Water charge:        UGX %d\n", water_charge);
    printf("Sewer surcharge:     UGX %d\n", sewer_surcharge);
    printf("----------------------------------\n");
    printf("TOTAL AMOUNT DUE:    UGX %d\n", total_bill);
    printf("==================================\n");
    
    return 0;
}