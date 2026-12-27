#include <stdio.h>

#define MIN_LOAN        50000LL
#define MAX_LOAN        50000000LL
#define BAND1_MAX       1000000LL
#define BAND2_MAX       5000000LL
#define BAND3_MAX       20000000LL

#define MIN_GUARANTORS  0
#define MAX_GUARANTORS  10

#define REQ_BAND1       1
#define REQ_BAND2       2
#define REQ_BAND3       3
#define REQ_BAND4       4

int main(void)
{
    long long loan;
    int offered, band, required, shortfall;

    printf("========================================\n");
    printf("       SACCO LOAN APPLICATION SYSTEM\n");
    printf("========================================\n");
    printf("Client: SACCO Loans Officer\n");
    printf("Group Number: D-G34\n");
    printf("========================================\n");

    printf("\nEnter loan amount (UGX): ");
    if (scanf("%lld", &loan) != 1) {
        printf("ERROR: Invalid loan amount. Enter a whole number.\n");
        return 1;
    }

    if (loan < MIN_LOAN || loan > MAX_LOAN) {
        printf("\nERROR: Invalid loan amount.\n");
        printf("Loan must be between UGX 50,000 and UGX 50,000,000.\n");
        return 1;
    }

    printf("Enter number of guarantors offered: ");
    if (scanf("%d", &offered) != 1) {
        printf("\nERROR: Invalid number of guarantors.\n");
        return 1;
    }

    if (offered < MIN_GUARANTORS || offered > MAX_GUARANTORS) {
        printf("\nERROR: Invalid number of guarantors.\n");
        printf("Guarantors must be between 0 and 10.\n");
        return 1;
    }

    if (loan <= BAND1_MAX) {
        band = 1;
        required = REQ_BAND1;
    } else if (loan <= BAND2_MAX) {
        band = 2;
        required = REQ_BAND2;
    } else if (loan <= BAND3_MAX) {
        band = 3;
        required = REQ_BAND3;
    } else {
        band = 4;
        required = REQ_BAND4;
    }

    printf("\n========================================\n");
    printf("          LOAN APPLICATION DETAILS\n");
    printf("========================================\n");
    printf("Client: SACCO Loans Officer\n");
    printf("Group Number: D-G34\n");
    printf("Loan Amount: UGX %lld\n", loan);
    printf("Loan Band: %d\n", band);
    printf("Guarantors Offered: %d\n", offered);
    printf("Guarantors Required: %d\n", required);
    printf("----------------------------------------\n");

    if (offered < required) {
        shortfall = required - offered;
        printf("LOAN STATUS: REJECTED\n");
        printf("Reason: Too few guarantors.\n");
        printf("More guarantors needed: %d\n", shortfall);
        printf("Next Step: Return to applicant.\n");
    } else {
        printf("LOAN STATUS: ACCEPTED\n");
        printf("Next Step: Forward for processing.\n");
    }

    printf("========================================\n");
    printf("          END OF PROGRAM\n");
    printf("========================================\n");

    return 0;
}
