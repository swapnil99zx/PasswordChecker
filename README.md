# Password Strength Checker

A simple command-line password strength checker written in C.

## Features

- Checks for length, uppercase, lowercase, digits, special characters
- Detects common passwords (blacklist)
- Penalizes long repeated characters and sequential characters
- Outputs a score (0-100) and classification: WEAK / MEDIUM / STRONG

## Project Structure

```
password-checker/
├── src/
│   └── password_checker.c    # Source code
├── docs/
│   └── screenshots/          # Test screenshots
├── README.md                 # This file
└── .gitignore
```

## How to Run (Replit)

1. Open Replit project
2. Run (green button) or use:
```bash
gcc src/password_checker.c -o checker
./checker
```
3. Enter a password when prompted.

## How to Run (Local with GCC)

```bash
gcc src/password_checker.c -o checker
./checker
```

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

## Screenshots

See `docs/screenshots/` for test result screenshots.

## Author

Swapnil Dhara — 590021908
