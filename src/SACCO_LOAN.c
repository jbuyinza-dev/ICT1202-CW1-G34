#include <stdio.h>
#include <string.h>

/* ---- Program & Buffer Constants ---- */
#define MAX_NAME_LEN      100
#define GROUP_NUMBER      34

/* ---- Loan Amount Limits (UGX) ---- */
#define MIN_LOAN          50000LL
#define MAX_LOAN          50000000LL

/* ---- Guarantor Input Limits ---- */
#define MIN_GUARANTORS    0
#define MAX_GUARANTORS    10

/* ---- Loan Band Upper Thresholds (UGX) ---- */
#define BAND1_MAX         1000000LL
#define BAND2_MAX         5000000LL
#define BAND3_MAX         20000000LL

/* ---- Required Guarantors per Band ---- */
#define BAND1_REQ         1
#define BAND2_REQ         2
#define BAND3_REQ         3
#define BAND4_REQ         4

int main(void)
{
    char businessName[MAX_NAME_LEN];
    long long loan;
    int offered, band, required, shortfall;
    char after; /* the character typed straight after a number */

    printf("========================================\n");
    printf("       SACCO LOAN APPLICATION SYSTEM\n");
    printf("========================================\n");

    printf("Enter client's business name: ");
    if (fgets(businessName, sizeof(businessName), stdin) == NULL) {
        printf("Error reading business name.\n");
        return 1;
    }
    businessName[strcspn(businessName, "\n")] = '\0';

    printf("\n========================================\n");
    printf("       SACCO LOAN APPLICATION SYSTEM\n");
    printf("========================================\n");
    printf("Client's Business: %s\n", businessName);
    printf("Group Number: %d\n", GROUP_NUMBER);
    printf("========================================\n");

    printf("\nEnter loan amount (UGX): ");
    /* A whole number is followed directly by Enter. */
    if (scanf("%lld%c", &loan, &after) != 2 || after != '\n') {
        printf("ERROR: Invalid loan amount.\n");
        printf("Enter a whole number, e.g. 500000 (not 500000.5 or 500,000).\n");
        return 1;
    }

    if (loan < MIN_LOAN || loan > MAX_LOAN) {
        printf("\nERROR: Invalid loan amount.\n");
        printf("Loan must be between UGX %lld and UGX %lld.\n", MIN_LOAN, MAX_LOAN);
        return 1;
    }

    printf("Enter number of guarantors offered: ");
    if (scanf("%d%c", &offered, &after) != 2 || after != '\n') {
        printf("\nERROR: Invalid number of guarantors.\n");
        printf("Enter a whole number, e.g. 3 (not 2.5 or three).\n");
        return 1;
    }

    if (offered < MIN_GUARANTORS || offered > MAX_GUARANTORS) {
        printf("\nERROR: Invalid number of guarantors.\n");
        printf("Guarantors must be between %d and %d.\n", MIN_GUARANTORS, MAX_GUARANTORS);
        return 1;
    }

    if (loan <= BAND1_MAX) {
        band = 1;
        required = BAND1_REQ;
    } else if (loan <= BAND2_MAX) {
        band = 2;
        required = BAND2_REQ;
    } else if (loan <= BAND3_MAX) {
        band = 3;
        required = BAND3_REQ;
    } else {
        band = 4;
        required = BAND4_REQ;
    }

    printf("\n========================================\n");
    printf("          LOAN APPLICATION DETAILS\n");
    printf("========================================\n");
    printf("Client's Business: %s\n", businessName);
    printf("Group Number: %d\n", GROUP_NUMBER);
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