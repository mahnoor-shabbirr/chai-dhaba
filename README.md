# C++ Chai Dhaba Bill Generator

This project’s working program is [`main.cpp`](main.cpp). It allows a customer to select a menu item, enter a quantity, calculate a subtotal, apply a discount, and add tax.

The program also prints a small two-column table of sample marks after showing the bill total.

## Menu

| Choice | Item | Price |
|---:|---|---:|
| 1 | Chai | 80 |
| 2 | Paratha | 50 |
| 3 | Samosa | 60 |

## Calculation Rules

- `Subtotal = item price × quantity`
- A `10%` discount is applied when the subtotal is greater than `500`.
- Tax is `2%` of the discounted subtotal.
- `Total = discounted subtotal + tax`

## Requirements

- A C++ compiler, such as GCC or MinGW
- A terminal or command prompt

## Compile

From this folder, compile `main.cpp` with:

```bash
g++ main.cpp -o main
```

## Run

```bash
./main
```

On Windows, if the executable is named `main.exe`, run:

```bash
main.exe
```

## Example

```text
Chai Dhaba
1-Chai:80
2-Paratha:50
3-Samosa:60
Your choice:
1
Chai80
Quantity:
7
Subtotal:560
Final Subtotal:504
Total:514.08
Marks
Math       85
English    72
```
