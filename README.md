# Temperature Converter (Celsius–Fahrenheit)

A menu-driven C program that converts temperatures between Celsius and Fahrenheit using conditional statements (`if`, `else if`, and `else`).

## Course

26GE005 Problem Solving Using C  
Department of Artificial Intelligence and Data Science  
Bannari Amman Institute of Technology, Sathyamangalam

## Features

- Convert Celsius to Fahrenheit
- Convert Fahrenheit to Celsius
- Menu-driven interface
- Repeated conversions until the user chooses Exit
- Invalid menu-choice handling
- Invalid numeric-input handling
- Separate conversion functions for clean and reusable code

## Formulae

```text
Fahrenheit = (Celsius × 9 / 5) + 32
Celsius = (Fahrenheit − 32) × 5 / 9
```

## Project Structure

```text
temperature-converter-c/
├── include/
│   └── converter.h
├── src/
│   ├── converter.c
│   └── main.c
├── screenshots/
│   ├── output-celsius-to-fahrenheit.png
│   ├── output-fahrenheit-to-celsius.png
│   └── output-invalid-choice.png
├── Makefile
└── README.md
```

## How to Compile and Run

### Using Make

```bash
make
./temperature_converter
```

### Using GCC directly

```bash
gcc -Wall -Wextra -std=c11 -Iinclude src/main.c src/converter.c -o temperature_converter
./temperature_converter
```

## Sample Output

```text
========================================
 Temperature Converter (Celsius-Fahrenheit)
========================================

1. Celsius to Fahrenheit
2. Fahrenheit to Celsius
3. Exit
Enter your choice (1-3): 1
Enter temperature in Celsius: 37
37.00 Celsius = 98.60 Fahrenheit
```

## Output Screenshots

### Celsius to Fahrenheit

![Celsius to Fahrenheit output](screenshots/output-celsius-to-fahrenheit.png)

### Fahrenheit to Celsius

![Fahrenheit to Celsius output](screenshots/output-fahrenheit-to-celsius.png)

### Invalid Choice Handling

![Invalid choice output](screenshots/output-invalid-choice.png)

## Concepts Used

- Conditional statements: `if`, `else if`, `else`
- Loops: `while`
- Functions and header files
- User input with `scanf`
- Formatted output with `printf`
- Basic input validation

## Learning Outcome

This project demonstrates how conditional statements control program flow based on user choice and how a small C program can be organised into reusable source and header files.
