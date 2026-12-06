# C Login System

A beginner-friendly command-line login program written in **C**. The project demonstrates basic input handling, string comparison, loops, and conditional logic.

## Features

- Asks the user for a username and password
- Checks credentials using `strcmp()`
- Allows up to three login attempts
- Displays the number of attempts remaining
- Denies access after three unsuccessful attempts

## Demo Credentials

| Field | Value |
|---|---|
| Username | `admin` |
| Password | `1234` |

These credentials are hard-coded for learning and demonstration purposes only.

## Requirements

- A C compiler such as GCC
- A terminal or command prompt

## Compile and Run

### Windows (GCC / MinGW)

```bash
gcc Login.c -o login.exe
.\login.exe
```

### Linux / macOS

```bash
gcc Login.c -o login
./login
```

## Concepts Practised

- Variables and character arrays
- `scanf()` with a field width to limit input
- `strcmp()` from `string.h`
- `while` loops
- `if/else` conditions
- Attempt counters and early return from `main()`

## Security Note

This is an educational console project, **not a secure authentication system**. The demo password is stored directly in the source code and is not hashed. Real applications should use secure password hashing, protected credential storage, and appropriate authentication controls.

## Possible Improvements

- Replace hard-coded credentials with securely stored credentials
- Add clearer input validation and error handling
- Build a graphical interface
- Add automated tests

---

*Created as a C programming practice project by Hashir Rashid.*
