# Data Validator (C++)

A beginner-friendly, console-based C++ project that checks whether a user's name, age, email address, and phone number follow basic input rules.

## Project information

- **Project:** Data Validator
- **Language:** C++
- **Type:** Console application
- **Suggested IDE:** Dev-C++ (or any C++ compiler)

## Features

1. **Name validation:** accepts alphabetic characters and spaces; requires 1 to 20 letters.
2. **Age validation:** accepts a whole number from 1 to 120.
3. **Email validation:** performs a basic format check for an `@` symbol and a dot after it.
4. **Phone validation:** accepts exactly 10 or 11 digits.
5. **Result:** displays which fields are valid or invalid and gives an overall result.

> **Note:** Email validation is intentionally basic for a first-semester project. It does not guarantee that an email address exists or that it can receive messages.

## Files

- `DataValidator.cpp` — complete C++ source code.
- `sample_output.txt` — example program output.
- `PROJECT_REPORT.md` — short project documentation.
- `.gitignore` — ignores common compiled files.

## How to run in Dev-C++

1. Open Dev-C++.
2. Select **File → Open** and choose `DataValidator.cpp`.
3. Compile and run the program (usually **F11** to compile and run, depending on your Dev-C++ setup).
4. Enter the requested name, age, email, and phone number.

## How to compile from a terminal

If a C++ compiler such as g++ is installed, open a terminal in this folder and run:

```bash
g++ DataValidator.cpp -o DataValidator
./DataValidator
```

On Windows, run the generated program with:

```bash
DataValidator.exe
```

## Example test data

- Name: `Sadia Kiran`
- Age: `19`
- Email: `sadia@example.com`
- Phone: `03001234567`

## Concepts used

- Variables and data types
- Strings
- Input and output
- `if-else` conditions
- `for` loops
- Boolean variables
- String functions
- Character checking functions (`isalpha`, `isdigit`)

## Limitations

This is an educational input-validation project. It does not store records in a database, connect to the internet, or verify whether an email address or phone number is real.
