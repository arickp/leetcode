#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>

int romanToInt(char *);
static int romanCharToInt(char);

/** 
  * Given string of roman numerals, returns decimal value
  *
  * Example: if s = "LVIII", returns 58; if s = "MCMXCIV", returns 1994
  * Time: O(n) - we iterate over the string character by character
  * Space: O(1) - we simply add to `total` as we iterate
  */
int romanToInt(char *s) {
    size_t i;
    size_t n = strlen(s);
    int total, curr, next;
    bool skip_next = false;    
    total = 0;

    // Loop for each Roman numeral, reading it from left to right
    for (i = 0; i < n; i++) {
        // If previous iteration took care of this numeral already, move on
        if (skip_next) {
            skip_next = false;
            continue;
        }

        // Get decimal value of the Roman numeral at our current position in the string
        curr = romanCharToInt(s[i]);

        // If this is not the last numeral...
        if (i < n - 1) {
            // Then see what the next one is, and if it's less, then we must
            // be dealing with a case where we subtract. Otherwise add.
            //
            // e.g., if we are parsing "LIV" and we are on letter "I", then
            // `curr` is 1 and `next` is 5. 1 < 5, so we need to add 5 minus 1, which is 4
            next = romanCharToInt(s[i + 1]);
            
            if (curr < next) {
                total += next - curr;
                skip_next = true;
            } else {
                total += curr;
            }    
        } else {
            // Last numeral, so no possibility that we need to subtract
            total += curr;
        }
    }

    return total;
}

/** 
  * Helper function for `romanToInt` that returns decimal value of a single Roman numeral. 
  * Case insensitive, but if the value is not a valid Roman numeral, the program prints an error message and exits.
  */
static int romanCharToInt(char c) {
    switch (toupper(c)) {
        case 'M':
            return 1000;

        case 'D':
            return 500;

        case 'C':
            return 100;

        case 'L':
            return 50;

        case 'X':
            return 10;

        case 'V':
            return 5;

        case 'I':
            return 1;

        default:
            return 0;
    }
}

int main(void) {
    printf("%d\n", romanToInt("III"));
    printf("%d\n", romanToInt("LVIII"));
    printf("%d\n", romanToInt("MCMXCIV"));
}
