CSE 208 -- Algorithm Lab Report 03
Dynamic Programming: Counting IDs with a Given Digit Sum
This repository contains the Lab Report 03 for the CSE 208 --
Algorithm Lab course at Green University of Bangladesh.
Student Information
- Name: Md. Nayem Hasan
- Student ID: 250002030
- Department: Computer Science and Engineering
- Course Code: CSE 208
- Course Title: Algorithm Lab
- Section: 250_D2
- Semester: Fall 2026
Experiment
Counting the Number of IDs in a Given Range Having a Specific Digit
Sum using Dynamic Programming (Tabulation).
Objectives
- Understand how Dynamic Programming counts numbers in a range without
  checking every number individually.
- Implement a bottom-up tabulation solution in C.
- Read input values from a file using C file handling.
- Analyze time and space complexity.
- Explore the changes needed for a top-down memoization solution.
Approach
The solution uses digit-based Dynamic Programming. It first calculates
the number of valid values from 0 to R, then subtracts the number of
valid values from 0 to L - 1.
Answer = countUpTo(R, S) - countUpTo(L - 1, S)
The tabulation table stores the number of digit strings of a given
length that produce a particular digit sum.
Input Format
The program reads three integers L, R, and S from input.txt:
L R S
Example Test Cases
  Input (L R S)   Expected Output
  1 30 5          Count: 3
10 50 4         Count: 4
Complexity
Let D be the number of digits and S be the target digit sum.
- Tabulation time complexity: O(D × S × 10) for building the DP
  table, followed by O(D × 10) per prefix-count query.
- Space complexity: O(D × S) for the DP table.
Repository Contents
- CSE208_Lab_Report_03_Digit_DP.docx -- Formatted lab report.
Notes
The report includes the problem analysis, solution approach, algorithm,
C implementation highlights, test cases, complexity analysis, and a
comparison of tabulation and memoization.
