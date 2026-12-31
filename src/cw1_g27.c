
#include <stdio.h>

/* Constants */
#define MIN_WATER 0
#define MAX_WATER 500
#define BAND1_MAX 10
#define BAND2_MAX 30

#define BAND1_RATE 2500
#define BAND2_RATE 3000
#define BAND3_RATE 3500

#define SEWER_PCT 20

int main(void)
{
    /* Variable declarations */
    int water_used, sewer;
    int rate, water_charge;
    int sewer_surcharge, total_bill;

    /* Display system heading */
    printf("LANDLORD WATER BILLING SYSTEM\n");
    printf("GROUP 27 - CASE 17, VERSION E\n");
    printf("-------------------------------------\n");

    /* Input water consumption */
    printf("Enter water used (0 to 500 m3): ");

    if (scanf("%d", &water_used) != 1)
    {
        printf("Invalid water used. Enter a value from 0 to 500.\n");
        return 1;
    }

    /* Validate water consumption */
    if (water_used < MIN_WATER || water_used > MAX_WATER)
    {
        printf("Invalid water used. Enter a value from 0 to 500.\n");
        return 1;
    }
    /* Input sewer connection */
    printf("Enter sewer connection (1 = Yes, 0 = No): ");

    if (scanf("%d", &sewer) != 1)
    {
        printf("Invalid sewer connection code. Enter 0 or 1.\n");
        return 1;
    }

    /* Validate sewer connection */
    if (sewer != 0 && sewer != 1)
    {
        printf("Invalid sewer connection code. Enter 0 or 1.\n");
        return 1;
    }
/* Select the water rate */
    if (water_used <= BAND1_MAX)
    {
        rate = BAND1_RATE;
    }
    else if (water_used <= BAND2_MAX)
    {
        rate = BAND2_RATE;
    }
    else
    {
        rate = BAND3_RATE;
    }

    /* Calculate water charge */
    water_charge = water_used * rate;

    /* Calculate sewer surcharge */
    sewer_surcharge = water_charge * SEWER_PCT / 100 * sewer;

    /* Calculate total bill */
    total_bill = water_charge + sewer_surcharge;

/* Display water bill slip */
    printf("\n========== WATER BILL SLIP ==========\n");
    printf("Water Used: %d m3\n", water_used);
    printf("Rate per m3: UGX %d\n", rate);
    printf("Water Charge: UGX %d\n", water_charge);
    printf("Sewer Surcharge: UGX %d\n", sewer_surcharge);
    printf("-------------------------------------\n");
    printf("TOTAL BILL: UGX %d\n", total_bill);
    printf("=====================================\n");

    return 0;
}
