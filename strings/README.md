# String Problems

This directory contains solutions to LeetCode string manipulation problems.

## Problems

### Roman to Integer (`romanToInt`)

**Problem**: Convert a Roman numeral string to an integer.

**Solution**: `romanToInt.c`

**Algorithm**:
- Iterate through the string from left to right
- For each character, check if the next character has a higher value
- If so, subtract the current value from the next value (e.g., IV = 4, IX = 9)
- Otherwise, add the current value to the total
- Time Complexity: O(n) where n is the length of the string
- Space Complexity: O(1)

**Example**:
- `"III"` → `3`
- `"LVIII"` → `58`
- `"MCMXCIV"` → `1994`

**Compilation**:
```bash
gcc -o romanToInt romanToInt.c
```

**Execution**:
```bash
./romanToInt
```

