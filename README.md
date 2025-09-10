# C++ Structures, Functions, Arrays, and Pointers — Scientific Assignments

- In these assignments, **you must design your own structs** with at least 3 meaningful fields.
- To make checking easier, you must **use the provided output functions** to print results.
- Your solutions will be graded on correctness and adherence to the format.

## 🧪 Testing System

Each assignment includes **test case** with corresponding input and output files:

- **Input files:** `test_data/input{X}.txt` (e.g., `test_data/input1.txt`)
- **Output files:** `test_data/output{X}.txt` (e.g., `test_data/output1.txt`)
- **Test script:** `check.sh` - runs all programs and validates output against expected results

The programs are designed to accept the input file path as a command line argument.

**To test your solutions:**
```bash
./check.sh
```

The script will test each question with multiple input cases and report which test cases pass/fail.

**To test a specific program:**
```bash
./check.sh question1.cpp
```

This will only test question1.cpp with its input cases.

**To run a program manually with a specific input file:**
```bash
g++  {filename}.cpp -o {filname}
./{filename} test_data/input1.txt
```

Replace `{filename}` with the appropriate question number and `input1.txt` with the desired input file.

---

### **📝 Notes**

- use `fin` instaed of cin `&` `fout` instead of cout.
- Output formatting is given as the comment, also implement the output formatting in some questions.
- Students need to focus on the logic and struct definition, carefully.

---

# Program 1: Student Structure

### ✅ Student’s Task

1. **Define a `Student` struct**  
   The struct should include the following members:  
   - `rollNo` : Student's roll number  
   - `name` : Student's name  
   - `marks[5]` : Array of marks in 5 subjects  

2. **Implement `processInput()`**  
   - Read student details from a file.  
   - Populate an array or list of `Student` structs.  

3. **Implement `performOperations()`**  
   - Calculate **total marks** for each student.  
   - Calculate **average marks** for each student.  
   - Determine the **topper** based on total marks.  
   - Output the results in the **given format**, also mentioned in the program as comment.  

```
    Roll: 101 Name: Alice Total: 433 Avg: 86.6
    Roll: 102 Name: Bob Total: 358 Avg: 71.6
    Roll: 103 Name: Charlie Total: 450 Avg: 90

    Topper: Charlie (Roll 103) with Total 450
```
---


# Program 2: Complex Number Structure

### ✅ Student’s Task

1. **Define a `Complex` struct**  
   The struct should include the following members:  
   - `real` : Real part of the complex number  
   - `imag` : Imaginary part of the complex number  

2. **Implement `processInput()`**  
   - Read complex numbers from an input file.  
   - Populate an array or list of `Complex` structs.  

3. **Implement `add()`, `sub()`, and `performOperations()`**  
   - `add()` : Compute the sum of two complex numbers  
   - `sub()` : Compute the difference between two complex numbers  
   - `performOperations()` : Perform addition and subtraction on the input data and print results.
   - Output the results in the **given format**, also mentioned in the program as comment.

```
    Sum: <real> + <imag>i
    Diff: <real> + <imag>i
```
---


# Program 3: BankAccount Structure

### ✅ Student’s Task

1. **Define a `BankAccount` struct**  
   The struct should include the following members:  
   - `accNo` : Account number  
   - `name` : Account holder's name  
   - `balance` : Current account balance  

2. **Implement `processInput()`**  
   - Read all account details from a file.  
   - Populate an array or list of `BankAccount` structs.  

3. **Implement `performOperations()`**  
   - Perform **deposit** or **withdrawal** operations based on user choice.  
   - Update account balances accordingly.
   - Output formatting code is already implemented.
---


# Program 4: Book Structure

### ✅ Student’s Task

1. **Define a `Book` struct**  
   The struct should include the following members:  
   - `id` : Book ID  
   - `title` : Book title  
   - `author` : Book author  
   - `price` : Book price  

2. **Implement `processInput()`**  
   - Read all book details from a file.  
   - Read the search title from the file.  
   - Populate an array or list of `Book` structs.  

3. **Implement `performOperations()`**  
   - **Search** for a book by title  
   - Find the **most expensive book**  
   - **Sort** books by price and display them 
   - Output formatting instructions are givean as comments based on the returned output.
---


# Program 5: Employee Structure

### ✅ Student’s Task

1. **Define an `Employee` struct**  
   The struct should include the following members:  
   - `id` : Employee ID  
   - `name` : Employee name  
   - `department` : Department name  
   - `salary` : Employee salary  

2. **Implement `processInput()`**  
   - Read all employee details from a file.  
   - Populate an array or list of `Employee` structs.  

3. **Implement `performOperations()`**  
   - **Calculate** department-wise total salary  
   - **Find** the highest-paid employee  
   - **Sort** employees by salary in descending order and display
   - Output formatting instructions are givean as comments based on the returned output.
---


# Program 6: Cricketer Structure

### ✅ Student’s Task

1. **Define a `Cricketer` struct**  
   The struct should include the following members:  
   - `name` : Player's name  
   - `matches` : Number of matches played  
   - `runs[]` : Array of runs scored in each match  

2. **Implement `processInput()`**  
   - Read all player data from a file.  
   - Populate an array or list of `Cricketer` structs.  

3. **Implement `performOperations()`**  
   - **Calculate** each player’s average runs  
   - **Find** the player with the highest average runs
   - Output the results in the **given format**, also mentioned in the program as comment.

```
    Virat Avg: 56
    Rohit Avg: 82
    Dhoni Avg: 65
    Best Player: Rohit with Avg 82
```
---