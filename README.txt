ICT1202 PROGRAMMING FUNDAMENTALS
COURSEWORK ONE

REPOSITORY: https://github.com/jbuyinza-dev/ICT1202-CW1-G34
FINAL TAG: cw1-final
TO DISPLAY THE CURRENT FULL COMMIT ID, RUN:
git rev-parse cw1-final

GROUP: D-G34
CASE: 24
VERSION: F

PROJECT: SACCO LOAN APPLICATION SYSTEM

1. PROJECT DESCRIPTION

This project is a SACCO Loan Application System developed using the C programming language.

The system accepts a loan amount and the number of guarantors offered. It validates the inputs, determines the correct loan band and required number of guarantors, and displays whether the application is accepted or rejected.

2. GROUP MEMBERS AND ROLES

1. Buyinza Jackson – VU-BBC-2607-1381-DAY – Group Leader and Repository Manager
2. Atuhaire Patience – VU-DIT-2607-0420-DAY – Problem Analyst
3. Ssenyange Fauzi – VU-BCS-2607-3513-DAY – Pseudocode Writer
4. Sserubiri Samuel – VU-BIT-2607-3245-DAY – Flowchart Designer
5. Ogwang Desmond – VU-BIT-2607-1707-DAY – Problem Analyst
6. Akatuhwera Bridget – VU-BSE-2607-3452-DAY – C Coder
7. Banobe Pascal – VU-BCD-2607-3772-DAY – C Coder
8. Ssebagala Edward – VU-DIT-2607-2859-DAY – C Coder
9. Ayman Haroun – VU-BBC-2603-2973-DAY – Tester and Documenter
10. Mugabi Kevin Abigile – VU-DIT-2607-4192-DAY – C Coder
11. Kukundakwe Leticia – VU-BCD-2607-1545-DAY – Tester and Documenter
12. Tayebwa Ebons – VU-BBC-2607-4086-DAY – Tester and Documenter

3. MAIN FEATURES

- Validates loan amounts between UGX 50,000 and UGX 50,000,000.
- Validates the number of guarantors offered between 0 and 10.
- Checks that numerical inputs are whole numbers.
- Determines the correct loan band.
- Calculates the required number of guarantors.
- Accepts or rejects loan applications based on guarantor requirements.

4. ADDITIONAL FEATURES

The program includes the following additional features:

1. Loan band display: Shows the loan band assigned to the applicant.
2. Guarantor shortfall calculation: Shows how many additional guarantors are needed when an application is rejected.
3. Next-step guidance: Displays instructions to either proceed with processing or return to the applicant.

5. PROJECT FILES

The repository contains:

- src/ – C source code.
- design/ – IPO table, pseudocode and flowchart.
- tests/ – Test screenshots and testing evidence.
- contributions/ – Individual contribution statements.
- DESIGN_DECISIONS.txt – Group design decisions.
- README.txt – Project documentation.

6. COMPILATION AND EXECUTION

Requirements:
- GCC compiler.
- Windows computer with MSYS2 UCRT64 terminal, or another GCC-supported environment.

Windows compilation:

gcc -Wall -Wextra -std=c11 -o SACCO_LOAN.exe src/SACCO_LOAN.c

Run the program:

./SACCO_LOAN.exe

Linux compilation:

gcc -Wall -Wextra -std=c11 -o SACCO_LOAN src/SACCO_LOAN.c

Run the program:

./SACCO_LOAN

7. FINAL SUBMISSION

The final repository tag is cw1-final.

The full commit ID is the tagged commit shown at the top of this README. To verify it, use:

git rev-parse cw1-final

Each group member must submit the final ZIP file through their own V-Class account.

FINAL ZIP FILE NAME:

ICT1202_CW1_G34.zip