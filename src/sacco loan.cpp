#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char businessName[100];
    int loanAmount, guarantors;
    int requiredGuarantors;

    printf("SACCO LOAN APPLICATION SYSTEM\n");
    printf("Group Number: 34\n");

    printf("\nEnter Client Business Name: ");
    fgets(businessName, sizeof(businessName), stdin);
    businessName[strcspn(businessName, "\n")] = '\0';

    printf("Enter Loan Amount (UGX): ");

    if (scanf("%d", &loanAmount) != 1)
    {
        printf("Invalid input! Enter whole numbers only.\n");
        return 0;
    }

    if (loanAmount < 50000 || loanAmount > 50000000)
    {
        printf("Loan amount is outside the allowed range.\n");
        return 0;
    }

    if (loanAmount <= 1000000)
    {
        requiredGuarantors = 1;
    }
    else if (loanAmount <= 5000000)
    {
        requiredGuarantors = 2;
    }
    else if (loanAmount <= 20000000)
    {
        requiredGuarantors = 3;
    }
    else
    {
        requiredGuarantors = 4;
    }

    printf("Enter Number of Guarantors (0-10): ");

    if (scanf("%d", &guarantors) != 1)
    {
        printf("Invalid input! Enter whole numbers only.\n");
        return 0;
    }

    if (guarantors < 0 || guarantors > 10)
    {
        printf("Invalid number of guarantors.\n");
        return 0;
    }

    printf("\n--- LOAN ASSESSMENT RESULTS ---\n");
    printf("Business Name: %s\n", businessName);
    printf("Loan Amount: UGX %d\n", loanAmount);
    printf("Guarantors Provided: %d\n", guarantors);
    printf("Guarantors Required: %d\n", requiredGuarantors);

    if (guarantors < requiredGuarantors)
    {
        printf("LOAN STATUS: REJECTED\n");
        printf("Reason: Insufficient guarantors.\n");
    }
    else
    {
        printf("LOAN STATUS: ACCEPTED\n");
        printf("Congratulations! Loan requirements met.\n");
    }

    return 0;
}