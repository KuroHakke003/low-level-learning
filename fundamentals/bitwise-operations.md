# Bitwise Operators and Bit Masks

**Date:** November 30, 2026

## Overview

Today I studied bitwise operations and learned how individual bits can be manipulated and checked using binary operations.

## Bitwise Operators

| Operator | Name | Description |
|---|---|---|
| `&` | AND | Produces 1 when both corresponding bits are 1. |
| `\|` | OR | Produces 1 when at least one corresponding bit is 1. |
| `^` | XOR | Produces 1 when corresponding bits differ. |
| `~` | NOT | Inverts each bit. |
| `<<` | Left Shift | Shifts bits to the left. |
| `>>` | Right Shift | Shifts bits to the right. |

### AND (`&`)

AND compares corresponding bits. A bit in the result is 1 only when both input bits are 1.

```text
  1100
& 1010
------
  1000
```

### OR (`|`)

OR produces 1 if at least one of the corresponding bits is 1.

```text
  1010
| 1100
------
  1110
```

### XOR (`^`)

XOR produces 1 when the corresponding bits are different.

```text
  1010
^ 1100
------
  0110
```

### NOT (`~`)

NOT inverts every bit. In an 8-bit example, each 0 becomes 1 and each 1 becomes 0.

```text
  10110010
~ 
  01001101
```

### Left Shift (`<<`)

Left shift moves bits to the left. Vacated positions on the right are filled with zeros in our fixed-width unsigned examples.

```text
00001100 << 1 = 00011000
```

For positive values, shifting left by one position corresponds to multiplying by 2, provided no bits are lost and the value does not overflow.

### Right Shift (`>>`)

Right shift moves bits to the right. Vacated positions on the left are filled with zeros in our unsigned examples.

```text
00101100 >> 1 = 00010110
```

For unsigned values, shifting right by one position corresponds to integer division by 2.

---

## Bit Masks

Bit masks allow us to manipulate or check individual bits without affecting other bits.

### Set a bit — OR (`|`)

Set Bit 2 to 1:

```text
  10010000
| 00000100
-----------
  10010100
```

### Clear a bit — AND (`&`) and NOT (`~`)

Clear Bit 3 to 0:

```text
  11101110
& 11110111
-----------
  11100110
```

### Toggle a bit — XOR (`^`)

Toggle Bit 1:

```text
  11001010
^ 00000010
-----------
  11001000
```

### Test a bit — AND (`&`)

Check whether Bit 3 is set:

```text
  11010110
& 00001000
-----------
  00000000
```

The result is zero, meaning Bit 3 is not set.

---

## Creating Masks with Left Shift

A mask can be created by shifting a binary 1 to the desired bit position.

```text
00000001 << 0 = 00000001
00000001 << 1 = 00000010
00000001 << 2 = 00000100
00000001 << 3 = 00001000
```

In C, `1u << n` can be used to create a mask for bit position `n`, within the valid range for the type.

---

## Key Takeaways

- Bitwise operators work directly with individual bits.
- Bit masks allow specific bits to be set, cleared, toggled or tested.
- Left and right shifts can be used to move bits and manipulate values.
- Bitwise operations are useful in systems programming, hardware interaction, registers and flags.

## Practice

Practiced binary calculations involving AND, OR, XOR, NOT, left shift, right shift and bit masks.

Successfully completed exercises involving setting, clearing, toggling and testing individual bits.

