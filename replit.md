# Password Strength Checker (C)

A simple C program that evaluates password strength and gives suggestions.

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
├── README.md                 # Project documentation
├── .gitignore                # Git ignore file
└── replit.md                 # This file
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

## Recent Changes

- **December 3, 2025**: Initial project setup
  - Created src/password_checker.c with password checking logic
  - Set up C compiler environment
  - Added docs/screenshots/ for test results
  - Created README.md with author info

## Author

Swapnil Dhara — 590021908
