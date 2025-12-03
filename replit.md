# Password Checker Project

## Overview

A C-based command-line password strength checker that evaluates passwords and provides detailed feedback on their security.

## Project Structure

```
password-checker/
├── main.c              # Main source code
├── password_checker    # Compiled binary (after build)
├── README.md           # Project documentation
├── .gitignore          # Git ignore file
└── replit.md           # This file
```

## Recent Changes

- **December 3, 2025**: Initial project setup
  - Created main.c with password checking logic
  - Set up C compiler environment (Clang)
  - Added .gitignore for C projects
  - Created README.md documentation

## Build & Run

To compile:
```bash
clang -o password_checker main.c -Wall
```

To run:
```bash
./password_checker
```

## Key Features

1. **Common Password Check**: Detects 20 commonly used weak passwords
2. **Length Scoring**: Awards points based on password length
3. **Character Variety**: Checks for mix of character types
4. **Pattern Detection**: Penalizes sequential/repeated characters
5. **Feedback System**: Provides actionable improvement suggestions

## Technical Notes

- Written in C99 standard
- Uses only standard library headers (stdio.h, string.h, ctype.h, stdlib.h)
- No external dependencies required
- Cross-platform compatible (Linux, macOS, Windows with appropriate compiler)
