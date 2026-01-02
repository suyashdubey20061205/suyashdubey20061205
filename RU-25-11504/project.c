#include <stdio.h>

int main()
{
    int units;
    float bill = 0;

    // Input total units
    printf("Enter total electricity units consumed: ");
    scanf("%d", &units);

    /*Unit slab with rate per unit
      0-100 : Rs-3.90
      101-200 : Rs-4.10
      201-300 : Rs-5.30
      Above 300 units : Rs-8.30*/

    // Slab-based calculation using else-if ladder
    if (units <= 100)
    {
        bill = units * 3.90;
    }
    else if (units <= 200)
    {
         // First 100 units
        bill = (100 * 3.90);     
        // Remaining units        
        bill = bill + ((units - 100) * 4.10);  
    }
    else if (units <= 300)
    {
         // First slab
        bill = (100 * 3.90);  
        // Second slab           
        bill = bill + (100 * 4.10);  
        // Remaining units     
        bill = bill + ((units - 200) * 5.30); 
    }
    //units above 300
    else   
    {
        bill = (100 * 3.90);              // First slab
        bill = bill + (100 * 4.10);       // Second slab
        bill = bill + (100 * 5.30);       // Third slab
        bill = bill + ((units - 300) * 8.30); // Remaining units
    }

    // Display final bill amount
    printf("Total Electricity Bill Amount = Rs. %.2f\n", bill);

    return 0;
}