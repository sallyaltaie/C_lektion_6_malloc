# Dynamic Memory Allocation - Array Input Program

## Description
This C program demonstrates dynamic memory allocation using `calloc()`. It allows users to create arrays of either integers or floats, input positive values, and display the results. The program includes input validation and proper memory management.

## Features
- Choice between integer or float arrays
- Dynamic memory allocation based on user-specified size
- Input validation (only positive values allowed)
- Continuous loop - option to run multiple times
- Proper memory deallocation to prevent memory leaks

## Compilation
Using the provided Makefile:
```bash
make
```

Or manually with gcc:
```bash
gcc main.c -o main
```

## Usage
Run the program:
```bash
./main
```

### Program Flow
1. **Choose data type**: Enter `i` for integers or `f` for floats
2. **Specify array size**: Enter the number of values you want to input
3. **Enter values**: Input positive values one by one
4. **View results**: The program displays the complete array
5. **Continue or exit**: Choose `y` to run again or `n` to exit

### Example Session
```
Do you want to enter (i)nteger or (f)loat values? i
How many values do you want to enter? 3
Enter a positive integer 1: 5
Enter a positive integer 2: 10
Enter a positive integer 3: 15
Final array: 5 10 15 

Do you want to continue? (y/n): n
Goodbye!
```

## Key Concepts Demonstrated
- **Dynamic Memory Allocation**: Using `calloc()` to allocate memory at runtime
- **Input Validation**: Ensuring only valid, positive values are accepted
- **Memory Management**: Properly freeing allocated memory with `free()`
- **Loops**: Using `do-while` loops for repetitive input and program flow
- **Type Safety**: Handling both integer and float data types

## Error Handling
- Invalid data type selection
- Invalid number input
- Non-positive values (zero or negative)
- Memory allocation failures

## Notes
- The program only accepts positive values (values > 0)
- Memory is automatically freed after displaying the array
- Input validation prevents buffer overflow and invalid data
