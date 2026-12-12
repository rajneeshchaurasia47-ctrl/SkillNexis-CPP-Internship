# Week 4 — File Handling & STL

Seven assignment/practice and mini-project programs plus an additional set example (eight C++17 files). File read/write and vector sorting cover overlapping questions.

## Mini project: Employee Record Saver
Add, list and search employee records. A map indexes unique positive IDs; names and nonnegative salaries are saved to employees.txt and loaded on restart. Uses quoted names and checks write failures. This is a local educational application, not a secure payroll system. No edit/delete or concurrent access support.

Compile each file separately: `g++ -std=c++17 EmployeeRecordSaver.cpp -o employee` and run `./employee`.

Example: choose 1, enter ID 101, name Sample Employee, salary 25000; choose 2 to list, 4 to exit. Restart and choose 3 then 101 to search.

VectorSort and SetExample accept N followed by N integers. VectorPush accepts five integers. StudentMap accepts N then roll and name for each student; NameAgeMap accepts N then name and age on separate lines. DivisionException accepts two numbers. FileReadWrite accepts one line of text.

Map exercises replace values for duplicate keys. Employee IDs reject duplicates. These are implementation choices.
