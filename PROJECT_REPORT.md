# Project Report: Data Validator

## 1. Introduction
Data Validator is a simple C++ console application. It takes a user's name, age, email address, and phone number as input and checks them against basic rules.

## 2. Objectives
- Practice basic C++ programming.
- Validate user input before accepting it.
- Display clear messages for invalid information.
- Use conditions, loops, strings, and Boolean variables.

## 3. Project Requirements
- Name: alphabetic characters and spaces only, with 1 to 20 letters.
- Age: a whole number from 1 to 120.
- Email: a basic format check requiring one `@` and a dot after it.
- Phone: exactly 10 or 11 numeric digits.

## 4. Working
The program first asks the user to enter four values. It then checks each value separately:
1. The name is checked for allowed characters and letter count.
2. The age is checked to ensure it contains digits and falls within the allowed range.
3. The email is checked for a basic email-like structure.
4. The phone number is checked for length and numeric digits.

A Boolean variable named `valid` keeps track of whether all fields pass validation. At the end, the program displays an overall success or failure message.

## 5. Programming Concepts
- C++ input/output (`cin`, `cout`, `getline`)
- Strings and string functions
- Variables and data types
- `if-else` statements
- `for` loops
- Boolean logic
- Character functions (`isalpha`, `isdigit`)

## 6. Sample Input
Name: Sadia Kiran  
Age: 19  
Email: sadia@example.com  
Phone: 03001234567

## 7. Sample Result
All four fields are reported as valid, followed by the message: `All data is valid!`

## 8. Limitations
The email check is basic and does not confirm that an email inbox exists. The program does not save user information or connect to any external service.

## 9. Conclusion
This project demonstrates how C++ can be used to check user input and identify common data-entry errors using simple programming concepts.
