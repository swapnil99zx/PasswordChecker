# Password Checker

A simple command-line password strength checker written in C.

## Features

- **Strength Scoring**: Scores passwords from 0-100 based on multiple criteria
- **Common Password Detection**: Checks against a list of frequently used weak passwords
- **Character Analysis**: Evaluates presence of lowercase, uppercase, digits, and special characters
- **Pattern Detection**: Identifies sequential characters (abc, 123) and repeated characters (aaaa)
- **Detailed Feedback**: Provides specific suggestions for improving password strength
- **Classification**: Categorizes passwords as WEAK, MEDIUM, or STRONG

## Scoring System

| Criteria | Points |
|----------|--------|
| Length >= 8 characters | +20 |
| Length >= 12 characters | +10 |
| Length >= 16 characters | +5 |
| Contains lowercase | +15 |
| Contains uppercase | +15 |
| Contains digits | +15 |
| Contains special chars | +15 |
| Has repeated chars (4+) | -15 |
| Has sequential chars (3+) | -10 |

## Classification

- **WEAK**: Score < 40
- **MEDIUM**: Score 40-69
- **STRONG**: Score >= 70

## Building

```bash
# Using GCC
gcc -o password_checker main.c -Wall

# Using Clang
clang -o password_checker main.c -Wall
```

## Usage

```bash
./password_checker
```

Then enter a password when prompted. The program will display:
- Overall score (0-100)
- Classification (WEAK/MEDIUM/STRONG)
- Detailed breakdown of password characteristics
- Suggestions for improvement

## Example Output

```
Enter password to check: MyP@ssw0rd!

Score: 80/100
Classification: STRONG
Details:
 - Length: 11 characters
 - Lowercase: Yes
 - Uppercase: Yes
 - Digit: Yes
 - Special char: Yes
 - Long repeat (4+): No
 - Sequential (3+): No

Suggestions to improve:
 - Increase length to at least 12-16 characters.

Your password looks strong. Good job!
```

## License

This project is open source and available for educational purposes.
