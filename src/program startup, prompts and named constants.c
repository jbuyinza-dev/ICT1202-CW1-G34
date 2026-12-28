/* Role: C Coder - program startup, prompts and named constants */

#include <stdio.h>

/* Loan amount limits (UGX) */
#define MIN_LOAN 50000
#define MAX_LOAN 50000000

/* Upper limits of the four loan bands (UGX) */
#define BAND1_MAX 1000000
#define BAND2_MAX 5000000
#define BAND3_MAX 20000000

/* Number of guarantors required in each loan band */
#define BAND1_GUARANTORS 1
#define BAND2_GUARANTORS 2
#define BAND3_GUARANTORS 3
#define BAND4_GUARANTORS 4

/* Valid range for the number of guarantors offered */
#define MIN_GUARANTORS 0
#define MAX_GUARANTORS 10


/* Variable declarations */
int loan;
int offered;

/* Program startup information */
printf("================\n");
printf("       LOAN APPLICATION ASSESSMENT\n");
printf("================\n");
printf("Client: The loans officer of a SACCO\n");
printf("Group: Day Cohort Group 34\n");
printf("Case: 24 | Version: F\n");
printf("================\n\n");

/* First input prompt - loan amount */
printf("Enter loan amount (UGX): ");
scanf("%d", &loan);

/* Second input prompt - number of guarantors offered */
printf("Enter number of guarantors offered: ");
scanf("%d", &offered);
