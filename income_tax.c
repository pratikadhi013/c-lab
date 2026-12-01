// nepalS NEW income tax slab ( USING IF AND ELSE IF )
/*Nepal's personal income tax slabs for FY 2083/84 (2026/27) feature a unified structure for all resident individuals (removing the separate brackets for single and married taxpayers), a higher initial threshold, and a reduced top rate.
Annual Taxable Income	Tax Rate
Up to Rs. 10,00,000	1% (Social Security Tax)*
Rs. 10,00,001 to Rs. 15,00,000	10%
Rs. 15,00,001 to Rs. 25,00,000	20%
Rs. 25,00,001 to Rs. 40,00,000	27%
Above Rs. 40,00,000	29% (includes mandatory surcharge)*/

#include <stdio.h>
int main()
{
    float income, tax;
    printf("Enter your income\n");
    scanf("%f", &income);
    if (income <= 1000000)
    {
        tax = 0.01 * income;
        printf("You Need To Pay  social security tax of RS %.2f \n", tax);
        return 1;
    }
    else if (income > 1000000 && income <= 1500000)
        tax = 0.01 * 1000000 + 0.1 * (income - 1000000);
    else if (income > 1500000 && income <= 2500000)
        tax = 0.01 * 1000000 + 0.1 * 500000 + 0.2 * (income - 1500000);

    else if (income > 2500000 && income <= 4000000)
        tax = 0.01 * 1000000 + 0.1 * 500000 + 0.2 * 1000000 + 0.27 * (income - 2500000);
    else if (income > 4000000)
    {
        tax = 0.01 * 1000000 + 0.1 * 500000 + 0.2 * 1000000 + 0.27 * 1500000 + 0.29 * (income - 4000000);
        printf("YOUR TAX INCLUDES MANDATORY SURCHARGE\n");
    }
    printf("INCOME TAX= RS.%.2f", tax);
    return 0;
}