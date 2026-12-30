# SACCO Loan Application System

<p align="center">
  <strong>ICT1202 · Programming Fundamentals · Coursework One</strong><br>
  <strong>Group D-G34 · Case 24 · Version F</strong>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white" alt="Language: C">
  <img src="https://img.shields.io/badge/Coursework-ICT1202-2563EB?style=for-the-badge" alt="ICT1202 coursework">
  <img src="https://img.shields.io/badge/Status-Final%20submission-16803C?style=for-the-badge" alt="Final submission">
</p>

A console-based SACCO loan application program written in **C**. It checks applicant inputs, assigns a loan band, calculates the required number of guarantors, and reports whether the application meets the SACCO's guarantor rules.

> **Academic project:** This repository contains Group D-G34's coursework implementation for learning and assessment. It is not a production loan-management or credit-approval system.

## Project overview

The program asks for the client's business name, loan amount in Uganda shillings (UGX), and number of guarantors offered. It validates the entries before applying the loan-band rules.

| Loan band | Loan amount (UGX) | Guarantors required |
|:--:|--:|:--:|
| 1 | 50,000 – 1,000,000 | 1 |
| 2 | 1,000,001 – 5,000,000 | 2 |
| 3 | 5,000,001 – 20,000,000 | 3 |
| 4 | 20,000,001 – 50,000,000 | 4 |

An application is **accepted** when the guarantors offered are equal to or greater than the number required for its loan band. Otherwise, the program rejects the application and shows the guarantor shortfall.

## Key features

- Validates loan amounts from **UGX 50,000 to UGX 50,000,000**.
- Validates the number of guarantors from **0 to 10**.
- Checks that numeric entries are whole numbers.
- Assigns one of the four loan bands.
- Displays the guarantors offered and required.
- Accepts applications with sufficient guarantors, including when more than the minimum are offered.
- Shows the number of additional guarantors needed when an application is rejected.
- Provides a next step based on the application result.

## Built with

- **C** – program logic, input handling and decision structures.
- **GCC** – compilation.
- **Git and GitHub** – version control and group collaboration.

## Run the program

### Requirements

- GCC compiler.
- A terminal such as MSYS2 UCRT64, Windows Terminal, PowerShell, or a Linux terminal.

### Windows

From the repository's root directory, compile the source file:

    gcc -Wall -Wextra -std=c11 -o SACCO_LOAN.exe src/SACCO_LOAN.c

Run it in PowerShell:

    .\SACCO_LOAN.exe

Or run it in an MSYS2 / compatible shell:

    ./SACCO_LOAN.exe

### Linux

    gcc -Wall -Wextra -std=c11 -o SACCO_LOAN src/SACCO_LOAN.c
    ./SACCO_LOAN

## Repository structure

    .
    ├── contributions/       # Individual group contribution statements
    ├── design/              # IPO table, pseudocode, flowchart and validation notes
    ├── src/
    │   └── SACCO_LOAN.c     # Main C source file
    ├── tests/               # Program testing screenshots and evidence
    ├── DESIGN_DECISIONS.txt # Five documented design decisions
    └── README.md            # Project overview and run instructions

The repository also includes the group's testing-results document and supporting coursework material.

## Testing

The submitted evidence covers the main decision paths and input boundaries, including:

- Minimum and maximum valid loan amounts.
- Loan-band selection across the four bands.
- Sufficient and insufficient guarantor counts.
- Loan amounts outside the permitted range.
- Guarantor counts outside the permitted range.
- Invalid non-integer input.

See the [tests folder](tests/) and the **TESTING AND TEST RESULTS** document for the available evidence. One example is [Jackson's individual test screenshot](tests/row1_JacksonBuyinza.png).

## Group D-G34

| Group member | Coursework role |
|---|---|
| Buyinza Jackson | Group Leader and Repository Manager |
| Atuhaire Patience | Problem Analyst |
| Ssenyange Fauzi | Pseudocode Writer |
| Sserubiri Samuel | Flowchart Designer |
| Ogwang Desmond | Problem Analyst |
| Akatuhwera Bridget | C Coder |
| Banobe Pascal | C Coder |
| Ssebagala Edward | C Coder |
| Ayman Haroun | Tester and Documenter |
| Mugabi Kevin Abigile | C Coder |
| Kukundakwe Leticia | Tester and Documenter |
| Tayebwa Ebons | Tester and Documenter |

## Design decisions

The group documented five main decisions in [DESIGN_DECISIONS.txt](DESIGN_DECISIONS.txt), including:

1. Using **if / else if** to compare loan amount ranges.
2. Using named constants for loan limits and guarantor requirements.
3. Checking that numerical entries are whole numbers.
4. Validating each input before continuing with calculations.
5. Accepting an application when the guarantors offered are greater than or equal to the required number.

## Final submission

- **Final tag:** cw1-final
- **Submission ZIP filename:** ICT1202_CW1_G34.zip
- Each group member submits the final ZIP through their own V-Class account.

To verify the commit referenced by the tag locally:

    git rev-parse cw1-final

---

<p align="center">
  <sub>Victoria University · ICT1202 Programming Fundamentals · Group D-G34</sub>
</p>
