# Lab 08 — Exceptions, Testing and Debugging

## Author

Satin Vladimir  
Group: PI-261

## Variant

Variant 10

The program calculates the cost of a group excursion.

## Input

Each value is entered on a separate line:

1. Number of participants — an integer from 1 to 40.
2. Price per person — an integer from 1 to 10000 rubles.

## Calculation

- Total cost = price × number of participants.
- For a group of 15 or more people, the total cost is reduced by 20%.
- The result is printed with kopeck precision (two decimal places).

## Error handling

Invalid input is handled with exceptions:

| Error | Example input | Exception |
|---|---|---|
| Not a number | `abc` | `invalid_argument` |
| Extra characters after the number | `15pcs` | `invalid_argument` |
| Participants out of range 1–40 | `0`, `41` | `out_of_range` |
| Price out of range 1–10000 | `0`, `10001` | `out_of_range` |

The `readInteger` function throws an exception when the number is written incorrectly.
The `main` function catches all errors in `catch` and prints a message.
The discount is chosen with a regular `if` statement, not with an exception.

## Examples

| Participants | Price | Result |
|---|---|---|
| 10 | 500 | 5000.00 |
| 14 | 100 | 1400.00 |
| 15 | 100 | 1200.00 |
| 40 | 10000 | 320000.00 |

## How to run

Open the project in Visual Studio and run without debugging: Ctrl+F5.

## Project structure

- `exceptions.cpp` — source code of the lab
- `README.md` — project description
- `LICENSE` — MIT license
- `.gitignore` — Visual Studio exclusions
